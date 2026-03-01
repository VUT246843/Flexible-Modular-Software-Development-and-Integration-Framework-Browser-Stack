

Oops = function Oops() {
// function body, not identifiers outside. The outer Oops should use GetGlobal.
};
// Test that a named function expression only affects identifiers inside the
    Oops;
Oops.x;
