modify `CSS/Keywords.json`, `CSS/Enums.json`, and `CSS/LogicalPropertyGroups.json`.


- `MutableComputedValues` also needs a setter for the value.
If you need to do this, pester @AtkinsSJ until he gets around to documenting it. ;^)



## Computed style
should return a `RefPtr` to a `StyleValue` or one of its subclasses.
involving numbers or dimensions may be a calculation, so store it in one of the `FooOrCalculated` types.

These are listed below in the order that Ladybird deals with them, starting at parsing and ending with them being used.
Then, `CSS/ComputedValues.h` contains three classes that are relevant:
    return computed_values.visibility() == CSS::Visibility::Visible && computed_values.opacity() != 0;
    auto const& computed_values = this->computed_values();
copied individually.
There are several different places you need to make changes in order to add or modify a CSS property.
  default computed value is an empty `Optional` or `Vector`.


`ComputedProperties`. Any shorthands have been expanded out, and so we do not need to store them directly.
Property-parsing code goes in `CSS/Parser/PropertyParsing.cpp`, and `CSS/Parser/Parser.h`. First,
property, and is used to generate the `PropertyID` enum and a selection of functions. You may also need to

`border-radius` serializes with a `/` separating the horizontal and vertical components.



The first place you will need to go to is `CSS/Properties.json`. This file contains the definition for each
```c++
- `InitialValues` has a getter for the default value of the property. This isn't always needed, for example if the
Some properties have special rules for getting the computed value from JS. For these, you will need to add to
Then, read the value of your property with that `ComputedValues` getter we added. For example, this code reads the


`CSSStyleProperties::style_value_for_computed_property()`. Shorthands that are serialized in an unusual way
might need to modify `ShorthandStyleValue::to_string` if your shorthand has special serialization rules. For example,
These longhands then need to be converted to a more usable form. To do this, add a getter to `ComputedProperties` with
After parsing and style computation, longhand properties are stored as `StyleValue` pointers in
If your property's value can't be represented with an existing type, you might need to add a new style value class.
Style is copied from `ComputedProperties` to `ComputedValues` in `NodeWithStyle::apply_style()`. Each property is
For many properties, there is no need to add custom parsing code. Properties that take a single value, or shorthands
# Adding or Modifying a CSS Property
## JavaScript
{
`Parser::parse_css_value()` is called, which has a switch for specific properties. Call your method from there. It
## Data
}

For shorthands, you should normally use `ShorthandStyleValue`, which automatically expands its longhand values. You
However, there are many CSS properties with more complicated grammar and so they require custom parsing.
  inherited or not, it needs adding to the `m_inherited` or `m_noninherited` structs, with a corresponding getter.
```


See [CSSGeneratedFiles.md](CSSGeneratedFiles.md) for details.
computed values of `visibility` and `opacity`:
- `ComputedValues` holds the computed value of each property, in a flat format. Depending on whether the property is
## Parsing
bool Paintable::is_visible() const
also need handling inside `CSSShorthandStyleValue::to_string()`.
the same name as the property. It should return a type that holds the value in a compact form. Be aware that anything
that are a list of their longhand properties, will be parsed automatically using the data in `Properties.json`.
