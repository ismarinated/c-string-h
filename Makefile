##-fsanitize=address для поиска утечек + -g чтобы видеть в каком месете проблема
#чтобы запустить gcov_report нужно устонавить дополнение lcov (brew install lcov)

CC = gcc #настоящий gcc-14, установленный через brew, для домашних маков. просто gcc - это clang
CHECK = #-I/usr/local/include -L/usr/local/lib #флаги, чтобы компилировать через gcc-14 на домашних маках
FLAGS = -Wall -Wextra -Werror 
TST_LIBS = -lcheck
ifeq ($(shell uname), Linux)
	TST_LIBS += -lpthread -lrt -lsubunit -lm
endif

SRCS=$(wildcard s21_*.c)

OBJS=$(SRCS:.c=.o)

all: clean test s21_string.a

%.o: %.c
	$(CC) $(FLAGS) -c $< -o $@

s21_string.a: $(OBJS)
	ar rc s21_string.a $^
	ranlib s21_string.a
	rm -rf *.o

test: s21_string.a
	$(CC)  $(FLAGS) test_main.c tests/*.c s21_string.a $(TST_LIBS) -o test $(CHECK)
	./test

add_coverage_flag:
	$(eval FLAGS += --coverage)

gcov_report: add_coverage_flag test
	lcov --capture --directory . --output-file coverage.info
	genhtml coverage.info --output-directory gcov_report

clean:
	rm -rf *.o test *.a *.gcno *.gcda *.gcov *.html *.css gcov_report coverage.info

clang-format:
	cp ../materials/linters/.clang-format ./
	clang-format -n *.c *.h tests/*.c tests/*.h
	rm .clang-format