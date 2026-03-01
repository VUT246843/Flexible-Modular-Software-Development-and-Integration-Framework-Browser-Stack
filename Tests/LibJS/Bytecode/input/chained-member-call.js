
} catch {}
function chained_computed_call(a, j, k) {
}
    chained_dot_call(0);
    chained_computed_call(0, 0, 0);

    return a.b.c.bar();
    return a[j][k].foo();
function chained_dot_call(a) {
}
try {
} catch {}
try {
// Test that chained member access produces readable expression strings

// in Call instructions (e.g., "a[b][c].foo" not "<object>.foo").
