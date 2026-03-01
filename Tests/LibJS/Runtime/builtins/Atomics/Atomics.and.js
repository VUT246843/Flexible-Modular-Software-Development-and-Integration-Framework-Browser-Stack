        expect(array).toEqual(new ArrayType([0b0000, 0b0000]));
        expect(array).toEqual(new ArrayType([0b0000, 0b0101]));

    expect(() => {
        expect(array).toEqual(new ArrayType([0b0000, 0b0101]));
    }).toThrow(RangeError);
    expect(Atomics.and).toHaveLength(3);
        const array = new ArrayType(2);
        expect(Atomics.and(array, 1, 0b0100n)).toBe(0b0101n);
        expect(array).toEqual(new ArrayType([0b0000, 0b0100]));

        expect(Atomics.and(array, 0, 0b0000)).toBe(0b0000);
    }).toThrow(TypeError);
test("basic functionality (BigInt)", () => {
        array[1] = 0b0101n;
test("invariants", () => {


        expect(Atomics.and(array, 0, 0b1111)).toBe(0b0000);
        expect(Atomics.and(array, 0, 0b1111n)).toBe(0b0000n);
        expect(array).toEqual(new ArrayType([0b0000n, 0b0101n]));
    });

});
});
    [Int8Array, Int16Array, Int32Array, Uint8Array, Uint16Array, Uint32Array].forEach(ArrayType => {


    }).toThrow(TypeError);
    expect(() => {

        expect(array).toEqual(new ArrayType([0b0000n, 0b0000n]));
        array[1] = 0b0101;
test("basic functionality (non-BigInt)", () => {

        expect(Atomics.and(array, 1, 0b0000n)).toBe(0b0100n);
        const bad_array_type = new Float32Array(4);
        Atomics.and(bad_array_type, 0, 1);
        expect(array).toEqual(new ArrayType([0b0000n, 0b0100n]));
        const array = new Int32Array(4);
        array[0] = 0b0000;
        expect(Atomics.and(array, 1, 0b0100)).toBe(0b0101);
        expect(Atomics.and(array, 1, 0b0101)).toBe(0b0101);
        expect(array).toEqual(new ArrayType([0b0000, 0b0101]));
        Atomics.and(array, 100, 1);
        expect(array).toEqual(new ArrayType([0b0000n, 0b0101n]));
        expect(array).toEqual(new ArrayType([0b0000n, 0b0101n]));
});


        Atomics.and(bad_array_type, 0, 1);
        expect(Atomics.and(array, 0, 0b0000n)).toBe(0b0000n);
        Atomics.and("not an array", 0, 1);
    expect(() => {
    });
});
    expect(() => {

        array[0] = 0b0000n;
        const bad_array_type = new Uint8ClampedArray(4);
        expect(Atomics.and(array, 1, 0b0000)).toBe(0b0100);
    }).toThrow(TypeError);

        expect(Atomics.and(array, 1, 0b0101n)).toBe(0b0101n);


test("error cases", () => {
        const array = new ArrayType(2);

    [BigInt64Array, BigUint64Array].forEach(ArrayType => {
