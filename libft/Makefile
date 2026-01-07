NAME = libft.a

CC := cc
CFLAGS := -Wall -Werror -Wextra
CPPFLAGS := -I.

TMP_DIR := tmp

SRC := ft_atoi.c \
		ft_isalpha.c \
		ft_itoa.c \
		ft_memcpy.c \
		ft_putendl_fd.c \
		ft_strchr.c \
		ft_strlcat.c \
		ft_strncmp.c \
		ft_substr.c \
		ft_bzero.c \
		ft_isascii.c \
		ft_memmove.c \
		ft_putnbr_fd.c \
		ft_strdup.c \
		ft_strlcpy.c \
		ft_strnstr.c \
		ft_tolower.c \
		ft_calloc.c \
		ft_isdigit.c \
		ft_memchr.c \
		ft_memset.c \
		ft_putstr_fd.c \
		ft_striteri.c \
		ft_strlen.c \
		ft_strrchr.c \
		ft_toupper.c \
		ft_isalnum.c \
		ft_isprint.c \
		ft_lstadd_front_bonus.c \
		ft_lstmap_bonus.c \
		ft_memcmp.c \
		ft_putchar_fd.c \
		ft_split.c \
		ft_strjoin.c \
		ft_strmapi.c \
		ft_strtrim.c
OBJECTS := $(patsubst %.c,$(TMP_DIR)/%.o,$(SRC))

.PHONY: all clean fclean clean re test run memtest run-memtest valgrid

all: $(NAME)

$(TMP_DIR):
	@mkdir -p $(TMP_DIR)

$(TMP_DIR)/%.o: %.c | $(TMP_DIR)
	@mkdir -p $(dir $@)
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

AR := ar
ARFLAGS := rcs

$(NAME): $(OBJECTS) | $(TMP_DIR)
	$(AR) $(ARFLAGS) $@ $^

clean:
	@rm -rf $(OBJECTS)

fclean: clean
	@rm -rf $(NAME) $(TMP_DIR)

re: fclean all

# Rules for making the libft bonus functions into the 
# Take only the *_bonus.c files and convert them into objects
# Create the library including the core functions in case some
# are being used in the bonus as well
BONUS_SRC := ft_lstadd_back_bonus.c \
			ft_lstadd_bonus.c \
			ft_lstadd_front_bonus.c \
			ft_lstclear_bonus.c \
			ft_lstdelone_bonus.c \
			ft_lstiter_bonus.c \
			ft_lstmap_bonus.c \
			ft_lstnew_bonus.c \
			ft_lstsize_bonus.c
BONUS_OBJS := $(patsubst %.c,$(TMP_DIR)/%.o,$(BONUS_SRC))

bonus: $(OBJECTS) $(BONUS_OBJS) $(NAME)
	$(AR) $(ARFLAGS) $(NAME) $(OBJECTS) $(BONUS_OBJS)

# Testing related utilities
#			test: Compile and prepare the test with ./test/main.c
#			run: Run the tests binary
#			valgrid: Use valgrid to check memory status in all tests
# 			memtest: Use cc sanitize and leak compilation features
#			run-memtest: Run the memtest binary
TEST_DIR := tests
TEST_BIN := $(TMP_DIR)/test
TEST_SRC := $(shell find $(TEST_DIR) -type f -name '*.c' 2>/dev/null)
TEST_OBJ := $(patsubst %.c,$(TMP_DIR)/%.o,$(TEST_SRC))

test: bonus $(NAME) $(TEST_OBJ) | $(TMP_DIR)
	$(CC) $(CPPFLAGS) $(CFLAGS) $(TEST_OBJ) -L. -lft -o $(TEST_BIN)

run: test
	./$(TEST_BIN)

valgrid: test
	valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes ./$(TEST_BIN)

MEM_TEST_BIN := $(TMP_DIR)/memtest

memtest: $(NAME) $(TEST_OBJ) | $(TMP_DIR)
	$(CC) $(CPPFLAGS) $(CFLAGS) $(TEST_OBJ) \
		-L. -lft \
		-o $(MEM_TEST_BIN) \
		-g -fsanitize=address -fno-omit-frame-pointer -lmcheck

run-memtest: memtest
	$(MEM_TEST_BIN)
