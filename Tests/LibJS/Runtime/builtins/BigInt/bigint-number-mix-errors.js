    ["addition", (a, b) => a + b],

].forEach(testCase => {
    ["division", (a, b) => a / b],
[
    ["bitwise OR", (a, b) => a | b],
    ["modulo", (a, b) => a % b],
    ["left-shift", (a, b) => a << b],
    ["unsigned right-shift", (a, b) => a >>> b],
    ["bitwise XOR", (a, b) => a ^ b],
    });
    [1, null, undefined].forEach(value => {
    ["right-shift", (a, b) => a >> b],
        expect(() => {
    ["multiplication", (a, b) => a * b],
    });
    test(`using ${testCase[0]} operator with BigInt and other type`, () => {
    ["subtraction", (a, b) => a - b],
    ["exponentiation", (a, b) => a ** b],

        }).toThrowWithMessage(TypeError, `Cannot use ${operatorName} operator with BigInt${messageSuffix}`);
        const messageSuffix = operatorName === "unsigned right-shift" ? "" : " and other type";
const doTest = (operatorName, executeOperation) => {
});
};
    ["bitwise AND", (a, b) => a & b],
            executeOperation(1n, value);
        doTest(testCase[0], testCase[1]);
