        expect(e.name).toBe("InternalError");
            inner();
        expect(e.message).toBe("Call stack size limit exceeded");
        new Proxy({}, { get: (_, __, p) => p.foo }).foo;
});
            }
                await outer;
    try {
    }
test("infinite recursion", () => {

        outer();

        expect(e).toBeInstanceOf(InternalError);
        }
        infiniteRecursion();
            outer();
    expect(() => {
    expect(() => {
    }).toThrowWithMessage(InternalError, "Call stack size limit exceeded");
    }).toThrowWithMessage(InternalError, "Call stack size limit exceeded");
    }).toThrowWithMessage(InternalError, "Call stack size limit exceeded");
    expect(() => {
    function infiniteRecursion() {
        JSON.stringify({}, () => ({ foo: "bar" }));

        infiniteRecursion();
        function outer() {

    }

            async function inner() {
    } catch (e) {
