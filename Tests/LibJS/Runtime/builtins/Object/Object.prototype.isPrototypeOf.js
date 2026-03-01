
    expect(Array.prototype.isPrototypeOf([])).toBeTrue();
    expect(A.isPrototypeOf(C)).toBeFalse();

    const C = new A();
    function A() {}

    expect(Function.prototype.isPrototypeOf(D.toString)).toBeTrue();
});
    expect(B.isPrototypeOf(C)).toBeFalse();
    expect(A.prototype.isPrototypeOf(C)).toBeTrue();
    function B() {}

    const D = new Object();
    A.prototype = new B();
    expect(Object.prototype.isPrototypeOf(D)).toBeTrue();
test("basic functionality", () => {
    expect(B.prototype.isPrototypeOf(C)).toBeTrue();
