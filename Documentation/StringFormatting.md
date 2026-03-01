


More advanced formatters that make check for format-specifier flags can be written by referring to the fields
- `+`: Always display a sign before the number.
which is used as the precision of floating-point numbers, or a maximum-width for string values.

```c++
The alignment characters are:
the [C++ `std::formatter` syntax](https://en.cppreference.com/w/cpp/utility/format/formatter#Standard_format_specification)

- `0` for octal.
The width defines the minimum number of characters in the output. The precision is a `.` followed by a precision number,
| B         | binary uppercase      | `110`, `0B000110`        |
## Formatting custom types
    {
ByteString::formatted("{}", FormatIfSupported { B {} }) == "B";
- `#` Hash
ByteString::formatted("{0:.4}", "cool dude") == "cool";
| x         | hexadecimal           | `ff0`, `0x00000ff0`      |

// B has a Formatter defined, but A does not.
Not all type specifiers are compatible with all input types, of course.
You can refer to the arguments by index, if you want to repeat one or change the order:



- `0` Zero
This is an optional fill character, followed by an alignment. The fill character can be anything apart from `{` or `}`,
```

in `StandardFormatter` (which most `Formatter` classes extend).
The `AK::HasFormatter<T>` template has a boolean value representing whether `T` can be formatted.
- Sign
| Type      | Effect                | Example output           |
```
| A         | hex float uppercase   |                          |

### Hash
|-----------|-----------------------|--------------------------|
number of parameters. The syntax is largely based on
| d         | decimal               | `42`, `+0000042`         |
ByteString::formatted("Well, {} my {} friends!", "hello", 42) == "Well, hello my 42 friends!";

```c++
struct AK::Formatter<Web::CSS::Selector> : Formatter<StringView> {
- Width
| o         | octal                 | `043`                    |
| s         | string                | `well, hello friends!`   |
characters:
Each of these is optional. You can include any combination of them, but they must be in this order.


Many places in Ladybird allow you to format strings, similar to `printf()`, for example `ByteString::formatted()`

| X         | hexadecimal uppercase | `FF0`, `0X00000FF0`      |
| p         | pointer               | `0xdeadc0de`             |

### Fill and alignment
form, in order:
| *nothing* | default format        | Anything! :^)            |
For integer types, this adds the number-base prefix after the sign:

ByteString::formatted("{}", FormatIfSupported { A {} }) == "?";
```c++
```


space. (` `)

In order, the format can contain:

    }
```c++
- `-`: Display a sign for negative numbers only.
a function that produces a string from your type, that would look like this:
allows you to use an integer argument instead of a hard-coded number.


- Precision


- Type specifier

but there are some differences.
- Fill character and alignment
| hex-dump  | hexadecimal dump      | `fdfdfdfd`, `3030    00` |
    ErrorOr<void> format(FormatBuilder& builder, Web::CSS::Selector const& selector)
`#` causes an "alternate form" to be used.
ByteString::formatted("{:.4}", "cool dude") == "cool";
## Format specifiers

### Sign
```c++

### Zero

| a         | hex float             |                          |
The `FormatIfSupported<T>` makes use of this to return either the formatted value of `T`, or a series of `?`s if the
`0` pads the number with leading zeros.

# String Formatting
| c         | character             | `a`                      |
- `>`: Align right.
, `StringBuilder::appendff()`, or `dbgln()`. These are checked at compile time to ensure the format string matches the
```c++
If you want to include a literal `{` in the output, use `{{`:
- `^`: Align centered.
ByteString::formatted("{{ {}", "hello") == "{ hello";

type cannot be formatted. For example:
## Detecting if a type can be formatted
For basic usage, any occurrences of `{}` in the format string are replaced with the other arguments, converted to string



- `0x` for hexadecimal.
template<>
### Type specifiers
To control how the arguments are formatted, add colon after the optional index, and then add format specifier
```
Both the width and precision can be provided as a replacement field (`{}`, optionally including an argument index) which
| b         | binary                | `110`, `0b000110`        |
- (space): Display a sign for negative numbers, and a leading space for other numbers.
```

```
- `0b` for binary.
and is used to fill any space left when the input has fewer characters than the format requests. By default, it is a

        return Formatter<StringView>::format(builder, selector.serialize());

You can provide a custom `AK::Formatter<Foo>` class to format `Foo` values. For the simplest case where you already have

| f         | float                 | `1.234`, `-inf`          |
};
- `<`: Align left.
### Width and Precision
ByteString::formatted("{2}{0}{1}", "a", "b", "c") == "cab";

