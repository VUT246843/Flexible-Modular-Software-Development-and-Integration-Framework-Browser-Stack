        expect(array).toEqual(new ArrayType([6, 7, 8, 9]));
    [BigInt64Array, BigUint64Array].forEach(ArrayType => {
        Atomics.exchange(bad_array_type, 0, 0);
        expect(Atomics.exchange(array, "1", 7)).toBe(2);


        array[0] = 1n;
        array[1] = 2;

        expect(array).toEqual(new ArrayType([6n, 7n, 8n, 9n]));
        expect(array).toEqual(new ArrayType([6, 2, 3, 4]));
test("invariants", () => {
    expect(Atomics.exchange).toHaveLength(3);
});
        array[2] = 3;
        expect(Atomics.exchange(array, 0, 5)).toBe(1);
        expect(Atomics.exchange(array, 1, 7n)).toBe(2n);
        array[0] = 1;
});

        expect(array).toEqual(new ArrayType([6n, 2n, 3n, 4n]));
    }).toThrow(TypeError);

test("basic functionality (non-BigInt)", () => {
        array[2] = 3n;
        expect(array).toEqual(new ArrayType([6, 7, 8, 4]));
        array[3] = 4n;
        Atomics.exchange("not an array", 0, 0);
    [Int8Array, Int16Array, Int32Array, Uint8Array, Uint16Array, Uint32Array].forEach(ArrayType => {
    });

        expect(array).toEqual(new ArrayType([6n, 7n, 3n, 4n]));
    expect(() => {
        expect(array).toEqual(new ArrayType([6, 7, 3, 4]));
    expect(() => {

        expect(array).toEqual(new ArrayType([6n, 7n, 8n, 4n]));
    }).toThrow(RangeError);

        const array = new Int32Array(4);
        expect(array).toEqual(new ArrayType([5n, 2n, 3n, 4n]));
        expect(array).toEqual(new ArrayType([5, 2, 3, 4]));
        array[3] = 4;

test("error cases", () => {
    }).toThrow(TypeError);
        expect(Atomics.exchange(array, 0, 6n)).toBe(5n);
        const array = new ArrayType(4);
    }).toThrow(TypeError);

        expect(Atomics.exchange(array, 0, 6)).toBe(5);
        expect(Atomics.exchange(array, 0, 5n)).toBe(1n);
});
        expect(Atomics.exchange(array, 2, 8n)).toBe(3n);

        const bad_array_type = new Uint8ClampedArray(4);
        Atomics.exchange(bad_array_type, 0, 0);
    expect(() => {
        expect(Atomics.exchange(array, 2, "8")).toBe(3);

        const bad_array_type = new Float32Array(4);
        const array = new ArrayType(4);

        Atomics.exchange(array, 100, 0);


        expect(Atomics.exchange(array, 3.14, 9)).toBe(4);
test("basic functionality (BigInt)", () => {
        array[1] = 2n;

        expect(Atomics.exchange(array, 3, 9n)).toBe(4n);
    expect(() => {
    });
});
