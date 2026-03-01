        const array = new ArrayType(2);
        expect(array).toEqual(new ArrayType([1n, 2n]));
});
    }).toThrow(TypeError);

test("error cases", () => {
    expect(() => {
        expect(array).toEqual(new ArrayType([6, 2]));
        expect(Atomics.compareExchange(array, 0, 1n, 5n)).toBe(1n);
        expect(array).toEqual(new ArrayType([5n, 2n]));
        expect(Atomics.compareExchange(array, 0, 0, 5)).toBe(1);
        expect(Atomics.compareExchange(array, 1, 2n, 3n)).toBe(2n);
        expect(array).toEqual(new ArrayType([5, 2]));
        Atomics.compareExchange(bad_array_type, 0, 0, 0);

    });

        expect(array).toEqual(new ArrayType([6n, 2n]));
    expect(() => {
        expect(Atomics.compareExchange(array, 1, 2, 3.14)).toBe(2);

        const bad_array_type = new Float32Array(4);
    }).toThrow(TypeError);
    expect(() => {

                valueOf() {
        const array = new Int32Array(4);
        const array = new ArrayType(2);
        array[1] = 2;
        TypeError,
        Atomics.compareExchange(bad_array_type, 0, 0, 0);
        array[1] = 2n;
        function detachArrayWhileAccessingIndex(array) {
        expect(Atomics.compareExchange(array, 0, 1, "5")).toBe(1);
    expect(Atomics.compareExchange).toHaveLength(4);


    });
});
        const bad_array_type = new Uint8ClampedArray(4);
});
        expect(array).toEqual(new ArrayType([6n, 3n]));
    [BigInt64Array, BigUint64Array].forEach(ArrayType => {
                    return 0;

});
    }).toThrow(RangeError);
    [Int8Array, Int16Array, Int32Array, Uint8Array, Uint16Array, Uint32Array].forEach(ArrayType => {

        }
        expect(Atomics.compareExchange(array, 0, 5n, 6n)).toBe(5n);
test("basic functionality (non-BigInt)", () => {

    expect(() => {
        "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
    expect(() => {

    }).toThrowWithMessage(
        Atomics.compareExchange(array, detachArrayWhileAccessingIndex(array), 0, 0);

                },
        expect(Atomics.compareExchange(array, 0, "5", 6)).toBe(5);
        const array = new Int32Array(4);
        array[0] = 1n;
                    detachArrayBuffer(array.buffer);
            return {
        Atomics.compareExchange(array, 100, 0, 0);
        array[0] = 1;
        expect(array).toEqual(new ArrayType([6, 3]));

            };
    );



        expect(Atomics.compareExchange(array, 0, 0n, 5n)).toBe(1n);
test("invariants", () => {
        expect(array).toEqual(new ArrayType([1, 2]));
test("basic functionality (BigInt)", () => {
    }).toThrow(TypeError);

        Atomics.compareExchange("not an array", 0, 0, 0);
