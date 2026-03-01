    }
fn();
function fn() {
}
// produce NewFunction with the correct lhs_name.
// Test that B.3.5 for-in head initializers with function expressions
    for (var f = (function () {}) in {}) {
