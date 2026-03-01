



}
###### Wrong:
}
bool HTMLInputElement::has_missing_constraint(); // arbitrarily differs from spec naming
c = std::numeric_limits<int>::max()
// 2. If property is in already serialized, continue with the steps labeled declaration loop.
`#defined` constants should use all uppercase names with words separated by underscores.
Additionally, if any body of a connected if/else statement requires curly braces according to this rule, all of them do.
}
}


public:
```cpp
        *out_argument = m_value;
```cpp
###### Right:


if (condition)
    : MySuperClass()
###### Right:
```cpp


// LB-NOTE: The aluminite might come pre-prefabulated at this point.
    String const& name() const { return this->name; }
// NB: We _can_ actually use the aluminite since we unprefabulated it in step 1 for performance reasons.
void set_count(int); // Sets m_the_count.

    ...
    foo();

```
}
    Vector create(Array); // Costly conversion.
```cpp


In header files in the AK sub-library, however, it is acceptable to use "using" declarations at the end of the file to import one or more names in the AK namespace into the global scope.
```
```cpp
class Student : public Person {


if (condition) {
###### Right:
    else
void set_count(int count);

// runtime/Object.h
class String {
```cpp
set_resizable(false);



#### Spec notes
```
using namespace std;
    int frob_count() const { return m_frob_count; }
return (u8 const*)string.characters_without_null_termination();

// NOTE: The prefabulated aluminite will not be suitable for use here. If the listed spec note is so long that we reach
```cpp
MyParentClass& object = get_object();
public:
```cpp
};
wrapping or to insert necessary punctuation such as adding `**` when a number is raised to a power, as this is often
```
When implementing spec algorithms and other constructs that a spec explicitly names, prefer closely matching the same names the spec uses, whenever possible.

```cpp


if (condition)
- If you do checked casts between base and derived types, also consider your APIs. For example: Does the function being called actually need to receive the more general type or is it fine with the more specialized type?
    int frob_count { 0 };
```
* For structs, let everything be public and skip the `m_` prefix.
###### Wrong:
class Student : public Person {
TODO: (without attribution) is also permitted.
struct Entry;
}

public:
```



for (int i = 0; i < children.size(); ++i)

```
Inode& ensure_inode();
do_something(something, AllowFooBar::Yes);

namespace AK {
set_resizable(NotResizable);
```cpp
```cpp


    virtual String description() { ... }; // This is incorrect because it uses only the "virtual" keyword to indicate that the method is overridden.
short tab_index; // More canonical.
    m_myMember = 0;
### Overriding Virtual Methods



    do_the_thing();
###### Right:
private:
```cpp

```
    virtual String description() { ... };
* For classes, make public getters and setters, keep members private with `m_` prefix.


class String {
Use descriptive verbs in function names.
###### Right:


- If you `const_cast`, _really_ consider whether your APIs need to be adjusted in terms of their constness. Does the member function you're writing actually make sense to be `const`?
    void jam();

// Spec-note: Another example of a custom note prefix that we shouldn't use.
```cpp
```
```cpp
MyChildClass& casted = static_cast<MyChildClass&>(object);


    baz();

### Const placement
```cpp
}
Use FIXME: (without attribution) to denote items that need to be addressed in the future.
do_something(something, false);
### Comments

// AK/Vector.h
**Important: Make sure you use the correct version of `clang-format`!**
###### Right:
    qux();


```cpp
##### OK:
    children[i]->do_child_thing();
    bar();

An out argument of a function should be passed by reference except rare cases where it is optional in which case it should be passed by pointer.
```
```cpp
###### Right:
unsigned a;
Data members in C++ classes should be private. Static data members should be prefixed by "s\_". Other data members should be prefixed by "m\_". Global variables should be prefixed by "g\_".

    int frob_count() const { return m_frob_count; }
###### Wrong:
In C++ implementation files, do not use "using" declarations of any kind to import names in the standard template library. Directly qualify the names at the point they're used instead.
    int length { 0 };


draw_jpg(); // FIXME: Make this code handle jpg in addition to the png support.
Prefer index or range-for over iterators in Vector iterations for terse, easier-to-read code.

```
###### Wrong:

to aim for.

```cpp
    else
        advice_timer->start();
###### Wrong:
```
    , m_document(document)
###### Right:
Salt const& m_salt;
### Pointers and References
```cpp
```

The declaration of a virtual method inside a class must be declared with the `virtual` keyword. All subclasses of that class must also specify either the `override` keyword when overriding the virtual method, or the `final` keyword when overriding the virtual method and requiring that no further subclasses can override it.
    int m_frob_count { 0 };
###### Wrong:
```cpp
MyClass::MyClass(Document* document)
using AK::Vector;
```cpp
###### Wrong:

{
```
    virtual String description() final { ... }; // This is correct because it contains both the "virtual" and "final" keywords to indicate that the method is overridden and that no subclasses of "Student" can override "description".

if (condition)
```
```

    virtual String description() { ... };
}
...
String absolute_path();

```cpp
size_t mask_length = (size_t)((u8)-1) + 1;

```cpp
```
void set_count(int);
i++; // Go to the next page.
struct Thingy {
```cpp
```
### Types
public:

```
    baz();


}


```
    String name;
// File.cpp
```
Use a static member function named "the()" to access the instance of the singleton.
...

###### Right:
```cpp
```

```
class MyClass {
```cpp
public:
    virtual String description() { ... };

###### Right:
```cpp

    qux();
    // There is a comment here.
class Person {
public:
```cpp


};

```
int get_count() const; // Returns m_the_count.
```
    String m_name;
Leave meaningless variable names out of function declarations. A good rule of thumb is if the parameter type name contains the parameter name (without trailing numbers or pluralization), then the parameter name isn't needed. Usually, there should be a parameter name for bools, strings, and numerical types.
###### Wrong:
// MyClass.h

// MyClass.h
```
```

    : m_my_member(0) // This should be in the header.
up-to-date version if your OS distribution does not ship the correct version.

###### Right:
Enum members should use InterCaps with an initial capital letter.
```cpp
{
###### Wrong:

### Classes
class Student : public Person {
// This should be reinterpret_cast.
}
void get_filename_and_inode_id(String&, InodeIdentifier&) const;
public:

    int frob_count { 0 };
}

bool to_ascii(short*, size_t);
unsigned int a; // Doesn't omit "int".
};
```cpp
###### Right:


```
```c++

###### Wrong:

```
size_t len;
One exception may be end of line comments like this: `if (x == y) // false for NaN`
        advice_timer->stop();
public:
    virtual String description() { ... };
    static UniqueObject& shared();


```cpp
###### Right:

##### Wrong:
###### Wrong:
other places do not need a prefix.
    explicit Task(ExecutionContext&, Other); // More than one argument.

void MyClass::do_something(OutArgumentType* out_argument) const

class Person {

...
```




class Person {
```cpp
```cpp
```
    LargeInt(int);

Curly braces may only be omitted from `if`/`else`/`for`/`while`/etc. statement blocks if the body is a single line.
- Working with smaller-size integers in arithmetic expressions is hard because of [implicit promotion](https://wiki.sei.cmu.edu/confluence/display/c/INT02-C.+Understand+integer+conversion+rules). Generally, it is fine to use `int` and other "large" types in local variables, and possibly cast at the end.


Comments should be written using `//` and not `/* */`, except for the copyright notice.
};
###### Wrong:
###### Wrong:
    bar();


```
// File.cpp
for (size_t i = i; condition; ++i)
Given the construct at https://html.spec.whatwg.org/multipage/form-control-infrastructure.html#suffering-from-being-missing which has the literal name _“Suffering from being missing”_ in the spec, for example:
    ...

    foo();
    String description() override { ... }; // This is incorrect because it uses only the "override" keyword to indicate that the method is virtual. Instead, it should use both the "virtual" and "override" keywords.
```
###### OK:
    : MySuperClass()

String MIME_Type();
page_index++;

###### Even better:
void do_something(Context* context);
{
```cpp
done using elements like `<sup>` which do not appear in the copied text.
###### Wrong:
    out_argument = m_value;

###### Wrong:
};
If you _do_ need to cast: **Don't use C-style casts**. The C-style cast has [complex behavior](https://en.cppreference.com/w/c/language/cast) that is undesired in many instances. Be aware of what sort of type conversion the code is trying to achieve, and use the appropriate (!) C++ cast operator, like `static_cast`, `reinterpret_cast`, `bit_cast`, `dynamic_cast` etc.
We'll definitely be tweaking and amending this over time, so let's consider it a living document. :)
###### Right:
Explain *why* the code does something. The code itself should already say what is happening.
Many web specs include notes that are prefixed with `NOTE: ...`. To allow for verbatim copying of these notes into our
size_t length;
Use `#pragma once` instead of `#define` and `#ifdef` for header guards.
// so it's safe to do this.

Constructors for C++ classes should initialize their members using C++ initializer syntax. Each member (and superclass) should be indented on a separate line, with the colon or comma preceding the member on that line. Prefer initialization at member definition whenever possible.
    m_document = document;
    ...
}
bool HTMLInputElement::suffering_from_being_missing(); // exactly matches the spec naming
```cpp

    int m_length { 0 };
```
const Salt& m_salt;
} else {

```cpp
Inode& inode();
...
} // namespace AK
```

for (size_t i = i; condition; ++i) {
```
class UniqueObject {
        advice_timer->stop();
int b;
```
See [lint-clang-format.py](../Meta/lint-clang-format.py) for the version enforced in CI.

```
```
```cpp
} // namespace AK

short tabulation_index; // Goofy.

```





###### Wrong:


```cpp
}
Prefer enums to bools on function parameters if callers are likely to be passing constants, since named constants are easier to read at the call site. An exception to this rule is a setter function, where the name of the function already makes clear what the boolean is.
```
// Seek with 0 and SEEK_CUR does not modify anything despite the const_cast,
class Person {


Use a constructor to do an implicit conversion when the argument is reasonably thought of as a type conversion and the type conversion is fast. Otherwise, use the explicit keyword or a function returning the type. This only applies to single argument constructors.
```cpp
public:
Another exception is comments copied from specifications. These should be quoted verbatim, and not modified except for
A combination of CamelCase, snake\_case, and SCREAMING\_CASE:
Please wrap long comments onto multiple lines so that they are easier to read. Generally, 120 characters is a good width
```
Use full words, except in the rare case where an abbreviation would be more canonical and easier to understand.
- Use snake\_case (all lowercase, with underscores separating words) for variable and function names
public:
```

```cpp

// Let users toggle the advice functionality by clicking on catdog.


```cpp
For low-level styling (spaces, parentheses, brace placement, etc), all code should follow the format specified in `.clang-format` in the project root.
signed int c; // Doesn't omit "signed".
###### Wrong:
catdog_widget.on_click = [&] {
# Ladybird C++ coding style
void MyClass::get_some_value(OutArgumentType* outArgument) const
...
```cpp
```
```cpp

```
} else

Precede setters with the word "set". Use bare words for getters. Setter and getter names should match the names of the variables being set/gotten.
{


```
else {

Precede getters that return values through out arguments with the word "get".


    foo();
```
    explicit Vector(int size); // Not a type conversion.
##### Right:

class Student : public Person {



}
//       column 120, we wrap around and indent the lines to match up with the first line.


Inode* inode();

{
```cpp

class Vector {
// Verify the type...
###### Right:
private:
};

### Other Punctuation

###### Right:
class Filedescriptor;

MyClass::MyClass(Document* document) : MySuperClass()

i++; // Increment i.
```
namespace AK {
MyClass::MyClass(Document* document) : MySuperClass()
        advice_timer->start();

###### Wrong:

size_t buffer_size;
```
This only applies to comments as part of code that is directly implementing a spec algorithm or behavior. Comments in

public:
int count() const; // Returns m_count.


```
    static UniqueObject& the();
```cpp
### Singleton pattern

public:
} else if (condition) {
###### Wrong:
    Task(ExecutionContext&); // Not a type conversion.
MyOtherClass::MyOtherClass() : MySuperClass() {}
```
signed b; // Uses "signed" instead of "int".


}
public:

```
```
```
```

```cpp

```
    if (out_argument)
class UniqueObject {
{
###### Wrong:
```cpp
};
```cpp
}
```cpp
    child->do_child_thing();
```cpp


```

###### Right:
###### Right:
###### Wrong:
class Person {
```
Prefer `const` to `#define`. Prefer inline functions to macros.
For types with methods, prefer `class` over `struct`.


Inode* ensure_inode();
    String const& name() const { return m_name; }

```
```cpp

```

###### Wrong:
if (condition) {
    (*it)->do_child_thing();
- Integer constants can be specified to have (some) specific sizes with postfixes like `u, l, ul` etc. The same goes for single-precision floating-point constants with `f`.
catdog_widget.on_click = [&] {
class Student : public Person {
    if (advice_timer->is_active())

void filename_and_inode_id(String&, InodeIdentifier&) const;
if (condition) {



// These should be static_cast.
    virtual String description() override { ... }; // This is correct because it contains both the "virtual" and "override" keywords to indicate that the method is overridden.
###### Wrong:
}
class Task {

alignas(T) u8 buffer[sizeof(T)];
###### Wrong:
...
```
#define MyClass_h
```cpp
class UniqueObject {


    m_document = document;

```cpp
MyOtherClass::MyOtherClass()

    if (advice_timer->is_active())

### "using" Statements
Use "east const" style where `const` is written on the right side of the type being qualified. See [this article](https://mariusbancila.ro/blog/2018/11/23/join-the-east-const-revolution/) for more information about east const.
Both pointer types and reference types should be written with no space between the type name and the `*` or `&`.


```
} // namespace AK
    void jam();

    String description() final { ... }; // This is incorrect because it uses only the "final" keyword to indicate that the method is virtual and final. Instead, it should use both the "virtual" and "final" keywords.

### Casts
class Doohickey {

#### OK:
Omit "int" when using "unsigned" modifier. Do not use "signed" modifier. Use "int" by itself instead.


```cpp
        foo();
return const_cast<SeekableStream*>(this)->seek(0, SeekMode::FromCurrentPosition);
    foo();

public:
size_t character_size;
```
```cpp
class Doohickey {
public:

// File.cpp
Write comments as proper sentences starting with a capital letter and ending with a period (or other punctuation).
size_t char_size;




- Use CamelCase (Capitalize the first letter, including all letters in an acronym) in a class, struct, or namespace name
draw_jpg(); // FIXME(joe): Make this code handle jpg in addition to the png support.
```cpp

    virtual String description() { ... };


private:
#ifndef MyClass_h
class FileDescriptor;
struct data;
```cpp



    if (other_condition)
### Names

draw_jpg(); // TODO: Make this code handle jpg in addition to the png support.

```

public:
};

    explicit Task(); // No arguments.
```cpp
###### Right:
    *out_argument = m_value;

    String m_name;
```cpp

}

paint_text_with_shadows(context, ..., text_stroke_width > 0, is_horizontal());
    foo();


###### Wrong:
###### Right:


}
swap(a, b);
```
```
public:
using std::swap;
```
using namespace AK;
```


###### Wrong:


```
// If the user clicks, toggle the timer state.

When there are two getters for a variable, and one of them automatically makes sure the requested object is instantiated, prefix that getter function with `ensure_`. As it ensures that an object is created, it should consequently also return a reference, not a pointer.
// SeekableStream::tell()


```
bool convert_to_ascii(short*, size_t);
###### Right:
```cpp
UniqueObject& my_unique_object(); // Free function.
{
```cpp
See [AdvancedBuildInstructions.md](AdvancedBuildInstructions.md#clang-format-updates) for instructions on how to get an

}

###### Right:

std::swap(a, b);
    int m_my_member { 0 };
void do_something(Context*);


###### Wrong:
}

    if (other_condition)
void MyClass::get_some_value(OutArgumentType& out_argument) const
// There is no prefix whatsoever here, making it unclear whether this is a spec step, note or a developer note.


void set_count(int); // Sets m_count.
```

struct Thingy {

public:
public:
There is a single exception to this rule: marking a function parameter as used with `(void)parameter;`.



}

###### Right:
```cpp
}
// AK::Atomic::exchange()
```cpp


for (auto& child : children)
- Use SCREAMING\_CASE for constants (both global and static member variables)
Before you consider a cast, please see if your problem can be solved another way that avoids the visual clutter.
T* ret = reinterpret_cast<T*>(buffer);
###### Wrong:
```cpp
```cpp
```cpp

```c++
```cpp
// AK/Vector.h




namespace AK {

        foo();
```cpp
code, we retain the `NOTE:` prefix and use [`NB:`](https://en.wikipedia.org/wiki/Nota_bene) for our own notes.
    foo();
```cpp

for (auto it = children.begin(); it != children.end(); ++it)

###### Right:
```cpp
###### Right:

#pragma once


```
size_t bufferSize;
###### Right:
This document describes the coding style used for C++ code in the Ladybird Browser project. All new code should conform to this style.
    int m_frob_count { 0 };
###### Wrong:

    bar();
```cpp
using AK::SomethingOrOther;
    String name;
```
public:
### Omission of curly braces from statement blocks
```
swap(a, b);
    Document* m_document { nullptr };
```cpp
class LargeInt {

