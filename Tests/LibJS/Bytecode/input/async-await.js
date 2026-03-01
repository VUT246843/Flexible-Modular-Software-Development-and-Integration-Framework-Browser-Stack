async function f() {
// Test that async/await expressions produce correct bytecode:
    return await Promise.resolve(42);
// - AwaitExpression saves accumulator to received_completion before await
f();
// - ReturnStatement's implicit await allocates completion registers externally
}

// - Register allocation matches between explicit and implicit await paths
