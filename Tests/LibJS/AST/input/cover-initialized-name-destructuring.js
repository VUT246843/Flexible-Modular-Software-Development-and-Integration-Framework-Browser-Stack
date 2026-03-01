    [{ a = 0 }] = [];
// the object is used in expression context (e.g. as a member access base).
// CoverInitializedName ({a = 0}) is valid when the containing object is
// This test verifies the valid case parses correctly.
    [{ a: 0 }.x] = [];
// reinterpreted as a destructuring pattern, but should be rejected when
}
function fn() {
