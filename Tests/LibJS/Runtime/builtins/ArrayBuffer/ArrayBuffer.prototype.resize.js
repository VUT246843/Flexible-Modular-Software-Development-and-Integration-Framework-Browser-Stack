
            return values;
            buffer.resize(i);
            buffer.resize(-1);

        }).toThrowWithMessage(TypeError, "ArrayBuffer is detached");
        expect(buffer.maxByteLength).toBe(10);
    });
        expect(readBuffer()).toEqual([1, 2, 3, 4, 5]);
        buffer.resize(10);
    });
        writeBuffer([1, 2, 3, 4, 5]);

    });


        expect(() => {
        expect(buffer.byteLength).toBe(5);
        let buffer = new ArrayBuffer(5, { maxByteLength: 10 });

        expect(() => {
            ArrayBuffer.prototype.resize(10);
        let buffer = new ArrayBuffer(5, { maxByteLength: 10 });
        };
            let array = new Uint8Array(buffer, 0, buffer.byteLength / Uint8Array.BYTES_PER_ELEMENT);
        expect(readBuffer()).toEqual([0, 0, 0, 0, 0]);
        expect(() => {
        }).toThrowWithMessage(RangeError, "Index must be a positive integer");
        expect(() => {
        const writeBuffer = values => {
    });
describe("errors", () => {
        const readBuffer = () => {
        buffer.resize(8);
        let buffer = new ArrayBuffer(5, { maxByteLength: 10 });
});
            }
    });
        expect(readBuffer()).toEqual([1, 2, 3, 4, 5, 6, 7, 8]);

        expect(() => {

            array.set(values);
    test("resizable buffer", () => {
    test("detached buffer", () => {
    test("new byte length exceeds maximum size", () => {


        };
            let array = new Uint8Array(buffer, 0, buffer.byteLength / Uint8Array.BYTES_PER_ELEMENT);
    test("called on non-ArrayBuffer object", () => {
    test("enlarged buffers filled with zeros", () => {

        }
        }).toThrowWithMessage(TypeError, "ArrayBuffer is not resizable");
    });
            let values = [];


                values.push(Number(value));
        detachArrayBuffer(buffer);
        let buffer = new ArrayBuffer(5, { maxByteLength: 10 });
    test("invalid new byte length", () => {
        }).toThrowWithMessage(RangeError, "ArrayBuffer byte length of 11 exceeds the max byte length of 10");
            buffer.resize(10);
            buffer.resize(11);

    test("fixed buffer", () => {
    });
        expect(readBuffer()).toEqual([1, 2, 3, 4, 5, 0, 0, 0]);
        }).toThrowWithMessage(TypeError, "Not an object of type ArrayBuffer");
});
        writeBuffer([1, 2, 3, 4, 5, 6, 7, 8]);
        expect(readBuffer()).toEqual([1, 2, 3, 4, 5, 6, 7, 8, 0, 0]);
            expect(buffer.byteLength).toBe(i);
            for (let value of array) {
        let buffer = new ArrayBuffer(5);
        detachArrayBuffer(buffer);




describe("normal behavior", () => {
            buffer.resize(10);
        for (let i = 0; i <= buffer.maxByteLength; ++i) {

        let buffer = new ArrayBuffer(5, { maxByteLength: 10 });

