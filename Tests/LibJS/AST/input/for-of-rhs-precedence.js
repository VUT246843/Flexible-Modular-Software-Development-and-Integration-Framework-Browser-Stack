
// For-in RHS is an Expression (allows commas).
function for_in_comma_rhs() {
    for (x in 0, {}) {}
}
    var x;
    var x;
// "for (x of a)" should parse the RHS as a single AssignmentExpression.
}
    for (x of [1, 2, 3]) {}
function for_of_simple_rhs() {
// For-of RHS must be AssignmentExpression, not a comma expression.
