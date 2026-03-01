

        expect(array).toEqual(new ArrayType([0b0000, 0b0101]));
test("basic functionality (BigInt)", () => {
        array[0] = 0b0000;
    expect(() => {

        expect(Atomics.xor(array, 0, 0b0000n)).toBe(0b0000n);
        const array = new Int32Array(4);
        expect(array).toEqual(new ArrayType([0b1111, 0b0101]));
    expect(Atomics.xor).toHaveLength(3);
    }).toThrow(TypeError);

});
});
    }).toThrow(TypeError);
        expect(array).toEqual(new ArrayType([0b1111n, 0b0000n]));
    expect(() => {
        Atomics.xor(bad_array_type, 0, 1);
        expect(array).toEqual(new ArrayType([0b1111n, 0b0001n]));
        expect(Atomics.xor(array, 1, 0b0000n)).toBe(0b0101n);
test("error cases", () => {
        array[1] = 0b0101;
    });
    });

        const bad_array_type = new Float32Array(4);
    [BigInt64Array, BigUint64Array].forEach(ArrayType => {
        array[1] = 0b0101n;
    expect(() => {
        expect(array).toEqual(new ArrayType([0b0000n, 0b0101n]));
        expect(array).toEqual(new ArrayType([0b1111, 0b0101]));
        expect(array).toEqual(new ArrayType([0b1111, 0b0000]));
});

        expect(Atomics.xor(array, 1, 0b0001)).toBe(0b0001);

        expect(array).toEqual(new ArrayType([0b1111n, 0b0101n]));

    [Int8Array, Int16Array, Int32Array, Uint8Array, Uint16Array, Uint32Array].forEach(ArrayType => {
test("basic functionality (non-BigInt)", () => {
test("invariants", () => {
        const array = new ArrayType(2);
    expect(() => {
        expect(array).toEqual(new ArrayType([0b1111n, 0b0101n]));
        expect(Atomics.xor(array, 1, 0b0000)).toBe(0b0101);
        Atomics.xor(bad_array_type, 0, 1);
    }).toThrow(TypeError);

        Atomics.xor(array, 100, 1);
        expect(Atomics.xor(array, 0, 0b1111)).toBe(0b0000);



        const array = new ArrayType(2);
    }).toThrow(RangeError);

        expect(Atomics.xor(array, 0, 0b1111n)).toBe(0b0000n);
        expect(Atomics.xor(array, 1, 0b0001n)).toBe(0b0001n);
        array[0] = 0b0000n;
});

        expect(Atomics.xor(array, 1, 0b0100n)).toBe(0b0101n);
        const bad_array_type = new Uint8ClampedArray(4);
        expect(Atomics.xor(array, 0, 0b0000)).toBe(0b0000);


        expect(Atomics.xor(array, 1, 0b0100)).toBe(0b0101);
        Atomics.xor("not an array", 0, 1);
        expect(array).toEqual(new ArrayType([0b1111, 0b0001]));
