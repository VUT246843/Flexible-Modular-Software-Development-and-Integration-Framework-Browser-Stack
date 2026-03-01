
        expect(Atomics.or(array, 1, 0b0010n)).toBe(0b1101n);
        expect(array).toEqual(new ArrayType([0b1111, 0b0101]));

        const array = new ArrayType(2);
    [Int8Array, Int16Array, Int32Array, Uint8Array, Uint16Array, Uint32Array].forEach(ArrayType => {

});
    }).toThrow(TypeError);
        const bad_array_type = new Float32Array(4);
        expect(Atomics.or(array, 0, 0b0000n)).toBe(0b0000n);

        expect(Atomics.or(array, 1, 0b0101)).toBe(0b0101);
        Atomics.or(array, 100, 1);
        Atomics.or(bad_array_type, 0, 1);
        expect(array).toEqual(new ArrayType([0b1111n, 0b1111n]));


    });
        array[0] = 0b0000n;
    expect(Atomics.or).toHaveLength(3);



    }).toThrow(TypeError);
    });

        expect(Atomics.or(array, 0, 0b1111)).toBe(0b0000);
        const array = new ArrayType(2);
        array[1] = 0b0101n;
        array[0] = 0b0000;
        const array = new Int32Array(4);
test("invariants", () => {
});
});
    expect(() => {
        expect(array).toEqual(new ArrayType([0b1111, 0b0101]));

test("basic functionality (non-BigInt)", () => {
        Atomics.or(bad_array_type, 0, 1);

        expect(array).toEqual(new ArrayType([0b1111, 0b1101]));
        expect(Atomics.or(array, 1, 0b1000n)).toBe(0b0101n);
        array[1] = 0b0101;
        expect(Atomics.or(array, 0, 0b1111n)).toBe(0b0000n);
    }).toThrow(TypeError);
        expect(array).toEqual(new ArrayType([0b1111, 0b1111]));
    expect(() => {
test("basic functionality (BigInt)", () => {
    }).toThrow(RangeError);
        expect(array).toEqual(new ArrayType([0b0000, 0b0101]));

        expect(array).toEqual(new ArrayType([0b1111n, 0b1101n]));


        expect(Atomics.or(array, 1, 0b1000)).toBe(0b0101);
        expect(Atomics.or(array, 1, 0b0101n)).toBe(0b0101n);
test("error cases", () => {
        expect(Atomics.or(array, 0, 0b0000)).toBe(0b0000);
        expect(array).toEqual(new ArrayType([0b1111n, 0b0101n]));
    [BigInt64Array, BigUint64Array].forEach(ArrayType => {

        Atomics.or("not an array", 0, 1);
        expect(array).toEqual(new ArrayType([0b0000n, 0b0101n]));
        expect(Atomics.or(array, 1, 0b0010)).toBe(0b1101);
    expect(() => {
    expect(() => {
});
        expect(array).toEqual(new ArrayType([0b1111n, 0b0101n]));
        const bad_array_type = new Uint8ClampedArray(4);
