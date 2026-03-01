with_return({ x: 42 });
        return x;
// SetLexicalEnvironment to restore the parent environment before Return.

// Test that returning from inside a with statement correctly emits
function with_return(o) {
}
    with (o) {

    }
