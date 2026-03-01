        expect(Atomics.sub(array, 0, 1n)).toBe(1n);

        const bad_array_type = new Float32Array(4);
    expect(() => {
        expect(array).toEqual(new ArrayType([0n, 0n, 0n, 3n]));
    expect(() => {
        expect(Atomics.sub(array, 3, 1n)).toBe(4n);
        array[2] = 3n;
    });
    expect(() => {
        expect(array).toEqual(new ArrayType([0, 0, 0, 4]));
        expect(array).toEqual(new ArrayType([0, 2, 3, 4]));
        Atomics.sub(array, 100, 1);
        const bad_array_type = new Uint8ClampedArray(4);
        expect(array).toEqual(new ArrayType([0n, 0n, 3n, 4n]));
    [BigInt64Array, BigUint64Array].forEach(ArrayType => {

});
        expect(Atomics.sub(array, 3, "1")).toBe(4);
    }).toThrow(TypeError);
        expect(Atomics.sub(array, 2, 3.14)).toBe(3);
test("invariants", () => {
});

test("basic functionality (non-BigInt)", () => {
        array[0] = 1n;
        expect(Atomics.sub(array, 2, 3n)).toBe(3n);

        Atomics.sub("not an array", 0, 1);

    });
        Atomics.sub(bad_array_type, 0, 1);
    }).toThrow(TypeError);


        const array = new ArrayType(4);
        expect(array).toEqual(new ArrayType([0, 1, 3, 4]));

        array[2] = 3;
    }).toThrow(TypeError);
        array[1] = 2;
        expect(Atomics.sub(array, 1, 1n)).toBe(2n);
        const array = new Int32Array(4);

        expect(array).toEqual(new ArrayType([0n, 2n, 3n, 4n]));
        array[3] = 4;
test("error cases", () => {
        array[1] = 2n;
        expect(Atomics.sub(array, 1, 1n)).toBe(1n);
        expect(Atomics.sub(array, 0, 1)).toBe(1);


        Atomics.sub(bad_array_type, 0, 1);
});

        array[3] = 4n;
test("basic functionality (BigInt)", () => {
    [Int8Array, Int16Array, Int32Array, Uint8Array, Uint16Array, Uint32Array].forEach(ArrayType => {
        expect(array).toEqual(new ArrayType([0n, 0n, 0n, 4n]));

    expect(() => {

        expect(Atomics.sub(array, 1, 1)).toBe(1);
    }).toThrow(RangeError);
        expect(array).toEqual(new ArrayType([0, 0, 3, 4]));
});
        expect(array).toEqual(new ArrayType([0n, 1n, 3n, 4n]));
        const array = new ArrayType(4);
        expect(Atomics.sub(array, 1, 1)).toBe(2);

    expect(Atomics.sub).toHaveLength(3);
        array[0] = 1;

        expect(array).toEqual(new ArrayType([0, 0, 0, 3]));
