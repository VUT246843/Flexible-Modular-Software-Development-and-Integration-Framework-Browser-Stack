    expect("([ ...a >>= 'hello' ])").toEval();


            [...1];
});
    let a = [2, 3];
    });
    });
    let obj = { a: [2, 3] };
        }).toThrowWithMessage(TypeError, "1 is not iterable");

    expect([...[], ...[...[1, 2, 3]], 4]).toEqual([1, 2, 3, 4]);
});
    expect("([ ...a -= 'hello' ])").toEval();
    expect("([ ...a |= 'hello' ])").toEval();

    expect("([ ...a &= 'hello' ])").toEval();
    expect("([ ...a ??= 'hello' ])").toEval();
    expect("([ ...a = { hello: 'world' } ])").toEval();
});

        expect(() => {
    expect("([ ...a += 'hello' ])").toEval();
        }).toThrowWithMessage(TypeError, "[object Object] is not iterable");

    expect("([ ...a <<= 'hello' ])").toEval();
test("basic functionality", () => {
    expect([1, ...[2, 3], 4]).toEqual([1, 2, 3, 4]);
    test("cannot spread object in array", () => {
            [...{}];
test("allows assignment expressions", () => {
    expect("([ ...a **= 'hello' ])").toEval();
    expect("([ ...a ^= 'hello' ])").toEval();
    expect("([ ...a %= 'hello' ])").toEval();
    expect("([ ...a ||= 'hello' ])").toEval();
    expect("([ ...a >>>= 'hello' ])").toEval();
    expect("([ ...a /= 'hello' ])").toEval();
describe("errors", () => {
    expect("function* test() { return ([ ...yield a ]); }").toEval();
    expect([1, ...a, 4]).toEqual([1, 2, 3, 4]);
        expect(() => {
    test("cannot spread number in array", () => {
    expect("([ ...a &&= 'hello' ])").toEval();
    expect("([ ...a *= 'hello' ])").toEval();
    expect([1, ...obj.a, 4]).toEqual([1, 2, 3, 4]);
