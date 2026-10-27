# my_strip


## Overview

`my_strip` removes leading/trailing whitespace and collapses multiple consecutive spaces into a single space. Written in pure C with no external dependencies beyond the standard library.

## Function Prototype

```
char *my_strip(char *str);
```

## Return Value

Returns a **newly allocated** string with:
- Leading spaces removed
- Trailing spaces removed
- Multiple spaces between words collapsed to single spaces

## How It Works

1. Copies the input string to a new buffer
2. Removes leading spaces with `basicStrip()`
3. Iterates through the string, preserving only:
    - Non-space characters
    - Single spaces between words (multiple spaces become one)
4. Removes trailing spaces from the normalized result

## Edge Cases Handled

- Empty string → returns original string (no allocation)
- String with only spaces → returns empty string
- No leading/trailing spaces → still normalizes internal spacing

## Example

```c
char *result = my_strip("  hello   world  !  ");
// result: "hello world !"
// (spaces normalized, leading/trailing removed)
```

## Memory Note

The caller is responsible for freeing the returned string with `free()`.
