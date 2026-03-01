
    });
        writeBuffer([1, 2, 3, 4, 5]);
        expect(readBuffer()).toEqual([1, 2, 3, 4, 5, 6, 7, 8, 0, 0]);
    });
            buffer.grow(-1);
    test("enlarged buffers filled with zeros", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type SharedArrayBuffer");

            RangeError,

    test("invalid new byte length", () => {
        let buffer = new SharedArrayBuffer(5, { maxByteLength: 10 });
        };
        expect(buffer.maxByteLength).toBe(10);
        expect(readBuffer()).toEqual([1, 2, 3, 4, 5, 0, 0, 0]);
            SharedArrayBuffer.prototype.grow(10);
    test("new byte length less than previous byte length", () => {
        );
    });
});
        let buffer = new SharedArrayBuffer(5, { maxByteLength: 10 });
    });
        writeBuffer([1, 2, 3, 4, 5, 6, 7, 8]);
        expect(readBuffer()).toEqual([0, 0, 0, 0, 0]);

        expect(readBuffer()).toEqual([1, 2, 3, 4, 5, 6, 7, 8]);
            array.set(values);


describe("errors", () => {
        buffer.grow(8);
            let array = new Uint8Array(buffer, 0, buffer.byteLength / Uint8Array.BYTES_PER_ELEMENT);
    });
            for (let value of array) {
    test("called on non-SharedArrayBuffer object", () => {
        let buffer = new SharedArrayBuffer(5, { maxByteLength: 10 });
        expect(() => {
        expect(() => {
    test("fixed buffer", () => {
    });
            buffer.grow(11);
        buffer.grow(10);
            buffer.grow(i);

        }).toThrowWithMessage(
        let buffer = new SharedArrayBuffer(5);
        expect(readBuffer()).toEqual([1, 2, 3, 4, 5]);
        }).toThrowWithMessage(RangeError, "Index must be a positive integer");
            buffer.grow(4);
        let buffer = new SharedArrayBuffer(5, { maxByteLength: 10 });
        expect(() => {
        const readBuffer = () => {
        }).toThrowWithMessage(TypeError, "ArrayBuffer is not resizable");
            expect(buffer.byteLength).toBe(i);

            let array = new Uint8Array(buffer, 0, buffer.byteLength / Uint8Array.BYTES_PER_ELEMENT);
        expect(buffer.byteLength).toBe(5);
        };
        expect(() => {
            return values;

        let buffer = new SharedArrayBuffer(5, { maxByteLength: 10 });
    test("new byte length exceeds maximum size", () => {

        const writeBuffer = values => {
    test("resizable buffer", () => {
describe("normal behavior", () => {

            let values = [];



    });


            "SharedArrayBuffer byte length of 4 is less than the previous byte length of 5"
        expect(() => {

        for (let i = buffer.byteLength; i <= buffer.maxByteLength; ++i) {

});

                values.push(Number(value));
            buffer.grow(10);
        }).toThrowWithMessage(RangeError, "ArrayBuffer byte length of 11 exceeds the max byte length of 10");
        }
            }

