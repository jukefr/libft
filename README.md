# libft

42 school `libft` project: custom C library (`libft.a`) reimplementing standard libc string, memory, character, and conversion helpers, plus singly linked list helpers, `get_next_line`, and `ft_printf`.

![42](https://img.shields.io/badge/42-School-000000?style=flat-square&logo=42&logoColor=white)
![C](https://img.shields.io/badge/C-A8B9CC?style=flat-square&logo=c&logoColor=black)
[![License](https://img.shields.io/badge/license-GPL--3.0-blue?style=flat-square)](https://github.com/jukefr/libft/blob/final/LICENSE)
[![Ko-fi](https://img.shields.io/badge/Ko--fi-Support-FF5E5B?style=flat-square&logo=ko-fi&logoColor=white)](https://ko-fi.com/cmoswipe)

## Contents (`libft/`)

- Character checks and case conversion (`ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`)
- Memory and allocation helpers (`ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`, `ft_strdup`)
- String utilities (`ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_strmapi`, `ft_striteri`, `ft_atoi`, `ft_itoa`)
- File descriptor output (`ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`)
- Bonus linked list utilities (`ft_lstnew`, `ft_lstadd_front`, `ft_lstadd_back`, `ft_lstsize`, `ft_lstlast`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap`)
- Bundled `ft_printf` and `get_next_line`

## Build

```bash
git clone https://github.com/jukefr/libft.git
cd libft
make
```

This builds `libft/libft.a`. Copy [`libft/`](./libft) and include `libft/libft.h` in downstream C projects.

## License

GPL-3.0-or-later. See [LICENSE](./LICENSE).
