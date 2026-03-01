});
        Atomics.store("not an array", 0);
    [Int8Array, Int16Array, Int32Array, Uint8Array, Uint16Array, Uint32Array].forEach(ArrayType => {
        expect(Atomics.store(array, 0, 1)).toBe(1);
        expect(array[3]).toBe(4);
    expect(() => {

        const array = new ArrayType(4);
test("basic functionality (non-BigInt)", () => {
});
        expect(array[1]).toBe(2);
        const bad_array_type = new Uint8ClampedArray(4);

        const array = new Int32Array(4);
test("invariants", () => {
    });

        expect(array[0]).toBe(1n);
    }).toThrow(TypeError);
    });
    expect(() => {
        expect(array[0]).toBe(1);
        expect(Atomics.store(array, 2, 3n)).toBe(3n);

    expect(() => {
});



        const array = new ArrayType(4);
    }).toThrow(RangeError);
        expect(Atomics.store(array, 1, 2n)).toBe(2n);
    }).toThrow(TypeError);

        expect(Atomics.store(array, 3, 4)).toBe(4);
        expect(array[3]).toBe(4n);


        expect(Atomics.store(array, 3, 4n)).toBe(4n);


        expect(array[1]).toBe(2n);
test("basic functionality (BigInt)", () => {
        expect(Atomics.store(array, 0, 1n)).toBe(1n);
    }).toThrow(TypeError);
        Atomics.store(bad_array_type, 0);
    [BigInt64Array, BigUint64Array].forEach(ArrayType => {
test("error cases", () => {
        expect(array[2]).toBe(3);
});
    expect(() => {
        expect(Atomics.store(array, 1, 2)).toBe(2);
        expect(Atomics.store(array, 2, 3)).toBe(3);
    expect(Atomics.store).toHaveLength(3);
        expect(array[2]).toBe(3n);
        Atomics.store(bad_array_type, 0);

        Atomics.store(array, 100);

        const bad_array_type = new Float32Array(4);
