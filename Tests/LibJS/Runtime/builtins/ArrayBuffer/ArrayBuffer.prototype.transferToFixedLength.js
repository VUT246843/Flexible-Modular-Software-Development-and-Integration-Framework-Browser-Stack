        expect(() => {
        let buffer = new ArrayBuffer(5);
    });
        expect(buffer.resizable).toBeTrue();
});

            ArrayBuffer.prototype.transferToFixedLength.call(new SharedArrayBuffer());
        expect(newBuffer.detached).toBeFalse();
    test("detached buffer", () => {
        expect(buffer.detached).toBeTrue();

    });

    let array = new Uint8Array(buffer, 0, buffer.byteLength / Uint8Array.BYTES_PER_ELEMENT);
    });
        expect(() => {
    test("data is transferred", () => {
    test("old buffer is detached", () => {
    });


    });
    test("called on SharedArrayBuffer object", () => {
        let newBuffer = buffer.transferToFixedLength(3);
    return values;
    test("resizability is not preserved", () => {
    });
        expect(values).toEqual([1, 2, 3]);


        writeBuffer(buffer, [1, 2, 3, 4, 5]);

};
    let array = new Uint8Array(buffer, 0, buffer.byteLength / Uint8Array.BYTES_PER_ELEMENT);

            ArrayBuffer.prototype.transferToFixedLength(Symbol.hasInstance);
const writeBuffer = (buffer, values) => {
        let buffer = new ArrayBuffer(5, { maxByteLength: 10 });


        let newBuffer = buffer.transferToFixedLength();
        }).toThrowWithMessage(TypeError, "The array buffer object cannot be a SharedArrayBuffer");


    let values = [];
const readBuffer = buffer => {
describe("errors", () => {
            buffer.transferToFixedLength();
};
        }).toThrowWithMessage(TypeError, "Not an object of type ArrayBuffer");
        expect(newBuffer.resizable).toBeFalse();
});

        let newBuffer = buffer.transferToFixedLength();
    test("length may be limited", () => {
        expect(values).toEqual([1, 2, 3, 4, 5]);
    });
        writeBuffer(buffer, [1, 2, 3, 4, 5]);
        let buffer = new ArrayBuffer(5);
        const values = readBuffer(newBuffer);
        }).toThrowWithMessage(TypeError, "ArrayBuffer is detached");
        let newBuffer = buffer.transferToFixedLength();
    for (let value of array) {
        values.push(Number(value));
describe("normal behavior", () => {
    test("called on non-ArrayBuffer object", () => {
    array.set(values);
        detachArrayBuffer(buffer);

        const values = readBuffer(newBuffer);
        expect(() => {
        let buffer = new ArrayBuffer(5);
    }


        let buffer = new ArrayBuffer(5);
