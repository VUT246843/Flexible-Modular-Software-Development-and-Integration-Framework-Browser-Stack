    var x;
function for_in_comma_rhs() {
// For-in RHS allows comma expressions.
    for (x of [1, 2, 3]) {}
    var x;
}

// For-of RHS must be AssignmentExpression, not a comma expression.
    for (x in 0, {}) {}
}
function for_of_simple_rhs() {
