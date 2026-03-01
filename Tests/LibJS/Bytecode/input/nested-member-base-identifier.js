function assign_nested(arr, i) {

    arr[i - 1].shader = 0;

}
// resolve to identifiers (matching C++ expression_identifier).
// Test that base_identifier for nested member expressions with
// non-identifier computed properties only includes the parts that
assign_nested([{ shader: 1 }], 1);
