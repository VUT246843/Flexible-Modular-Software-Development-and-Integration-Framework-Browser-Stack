        array[3] = 4;

        expect(Atomics.load(array, 0)).toBe(1);
test("invariants", () => {
    });
test("basic functionality (BigInt)", () => {

        array[0] = 1;
        const array = new ArrayType(4);
        Atomics.load(bad_array_type, 0);
    }).toThrow(RangeError);
        expect(Atomics.load(array, 2)).toBe(3n);

        Atomics.load(array, 100);
        array[1] = 2;
    expect(Atomics.load).toHaveLength(2);
        expect(Atomics.load(array, 0)).toBe(1n);
test("basic functionality (non-BigInt)", () => {

    [Int8Array, Int16Array, Int32Array, Uint8Array, Uint16Array, Uint32Array].forEach(ArrayType => {
});
        expect(Atomics.load(array, 1)).toBe(2);
        const array = new ArrayType(4);
    expect(() => {
        array[2] = 3n;
        expect(Atomics.load(array, 3)).toBe(4);
        array[3] = 4n;

        array[1] = 2n;
    expect(() => {
});
        array[2] = 3;
    expect(() => {
    }).toThrow(TypeError);

    [BigInt64Array, BigUint64Array].forEach(ArrayType => {
});
});
    }).toThrow(TypeError);
        const bad_array_type = new Uint8ClampedArray(4);
        const bad_array_type = new Float32Array(4);
        const array = new Int32Array(4);
        Atomics.load("not an array", 0);
        expect(Atomics.load(array, 2)).toBe(3);

        expect(Atomics.load(array, 3)).toBe(4n);
        Atomics.load(bad_array_type, 0);

        array[0] = 1n;
test("error cases", () => {
    }).toThrow(TypeError);
    expect(() => {
        expect(Atomics.load(array, 1)).toBe(2n);
    });
