        "trim",
        expect(() => {

        }).toThrowWithMessage(TypeError, "Cannot convert object to string");
        "trimStart",
        String.prototype[name].call({ toString: () => 123 });
    const genericStringPrototypeFunctions = [
        "toUpperCase",
        "endsWith",
        "repeat",
        String.prototype[name].call({ toString: () => "hello friends" });
});
        }).toThrowWithMessage(TypeError, "Cannot convert object to string");
        "toLowerCase",
    genericStringPrototypeFunctions.forEach(name => {
        "indexOf",
        "concat",
        "startsWith",
        "padStart",


        "charCodeAt",
        }).toThrowWithMessage(TypeError, "Cannot convert object to string");
test("basic functionality", () => {
        "substring",
            String.prototype[name].call({ toString: () => new String() });
    });
        "charAt",

        "includes",
        String.prototype[name].call({ toString: () => undefined });
            String.prototype[name].call({ toString: () => [] });
    ];
        "trimEnd",
        expect(() => {
        expect(() => {
            String.prototype[name].call({ toString: () => ({}) });
        "slice",
        "padEnd",
