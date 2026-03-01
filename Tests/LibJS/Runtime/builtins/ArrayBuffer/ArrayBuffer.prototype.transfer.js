    });
    });
    test("called on SharedArrayBuffer object", () => {
        }).toThrowWithMessage(TypeError, "ArrayBuffer is detached");
const readBuffer = buffer => {
    test("detached buffer", () => {
        detachArrayBuffer(buffer);
    let values = [];


    });
    test("data is transferred", () => {
        let buffer = new ArrayBuffer(5);
    });
        let newBuffer = buffer.transfer();
    });

        let newBuffer = buffer.transfer();
        expect(buffer.resizable).toBeTrue();
};
        let newBuffer = buffer.transfer(3);
        expect(values).toEqual([1, 2, 3, 4, 5]);
        expect(buffer.detached).toBeTrue();
    test("old buffer is detached", () => {

    return values;
        expect(newBuffer.resizable).toBeTrue();
        values.push(Number(value));
        expect(() => {

    let array = new Uint8Array(buffer, 0, buffer.byteLength / Uint8Array.BYTES_PER_ELEMENT);
    test("length may be limited", () => {

    array.set(values);

        const values = readBuffer(newBuffer);
        let buffer = new ArrayBuffer(5);
describe("normal behavior", () => {

        const values = readBuffer(newBuffer);
        writeBuffer(buffer, [1, 2, 3, 4, 5]);

        expect(() => {
});
const writeBuffer = (buffer, values) => {
describe("errors", () => {

    test("resizability is preserved", () => {
});
            buffer.transfer();

        let buffer = new ArrayBuffer(5);


        expect(() => {
};
    });

            ArrayBuffer.prototype.transfer.call(new SharedArrayBuffer());
    for (let value of array) {
        let buffer = new ArrayBuffer(5, { maxByteLength: 10 });

    test("called on non-ArrayBuffer object", () => {
        expect(newBuffer.detached).toBeFalse();
        }).toThrowWithMessage(TypeError, "The array buffer object cannot be a SharedArrayBuffer");
        let newBuffer = buffer.transfer();
    let array = new Uint8Array(buffer, 0, buffer.byteLength / Uint8Array.BYTES_PER_ELEMENT);
        let buffer = new ArrayBuffer(5);
        expect(values).toEqual([1, 2, 3]);
    }
        writeBuffer(buffer, [1, 2, 3, 4, 5]);
        }).toThrowWithMessage(TypeError, "Not an object of type ArrayBuffer");

            ArrayBuffer.prototype.transfer(Symbol.hasInstance);

    });
