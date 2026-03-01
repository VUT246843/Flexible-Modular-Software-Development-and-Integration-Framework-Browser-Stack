        expectValueSet("5.");
        expect(target[2]).toBeUndefined();
    const FunctionPrototype = Object.getPrototypeOf(() => {});
    TYPED_ARRAYS.forEach(T => {
        [0, 0xff],
    expect(() => {
            expect(newTypedArray).toHaveLength(10);
            const newTypedArray = new T(u8Array);
    const from = new String("123");
        expectValueSet("00");
    Int32Array,
    const TypedArray = getTypedArrayConstructor();
    expect(uint8Array[0]).toBe(0x31);
        expect(() => (newTypedArray["NaN"] = poisonedObject)).toThrow(PoisonError);
    });
        let target = new T([1, 2]);
    const uint8Array = new Uint8Array(arrayBuffer);
                newTypedArray[property] = poisonedObject;

    bigU64Array[2] = 3n;
    const TypedArray = getTypedArrayConstructor();
        };
});
        expectValueSet(" 1");
    // Affects two bytes of the buffer, beginning at offset
            expect(newTypedArray[2]).toBe(3);
    expect(uint8ArrayAll[2]).toBe(0xab);
    expect(i32Array[1]).toBe(2);
    }).toThrowWithMessage(RangeError, "Typed array range 2:8 is out of range for buffer with length 7");
        expectValueNotSet("Infinity");
    expect(uint8ArrayAll[0]).toBe(0);
    });
    BIGINT_TYPED_ARRAYS.forEach(T => {
        expectValueSet("a");
    Float32Array,
    expect(uint16Array[0]).toBe(0);
    expect(uint16Array[1]).toBeUndefined();
        expect(newBigIntTypedArray[0]).toBe(1n);
        expectValueSet("0.0000001"); // ToString = "1e-7"
    });
});
    u8Array[0] = 1;
    Int16Array,

    const u32Array = new Uint32Array(2);
    Uint8Array,
test("source is the same value as the receiver", () => {
        }).toThrowWithMessage(TypeError, `${T.name} constructor must be called with 'new'`);
});
        expect(newArrFromU32[1]).toBe(u32Expected[i][1]);
    });
        [0x100, 0xff],
        expect(receiver[0]).toBe(3);

        }
        expect(() => (newTypedArray[1.1] = poisonedObject)).toThrow(PoisonError);
    expect(uint8ArrayAll[1]).toBe(0);
        expectValueSet("a");

    i32Array[1] = 6;
    const uint8ArrayAll = new Uint8Array(arrayBuffer);
            T();
    TYPED_ARRAYS.forEach(T => {
        expect(newArrFromU32[0]).toBe(u32Expected[i][0]);
        target[0] = 3;
        expect(() => (newTypedArray[0.3] = poisonedObject)).toThrow(PoisonError);
    BIGINT_TYPED_ARRAYS.forEach(T => {
        expect(() => {

test("typed array from Array-Like", () => {

    expect(uint8Array[0]).toBe(0);
    });
    const u8Array = new Uint8Array(1);
    });

            expect(newTypedArray[1]).toBe(2);
        expectValueSet("-");
    u8Array[1] = 2;
    TYPED_ARRAYS.forEach(T => {
];
test("source is not the same value as the receiver, and the index is invalid", () => {
        }).toThrowWithMessage(TypeError, `${T.name} constructor must be called with 'new'`);
    expect(uint8ArrayAll[5]).toBe(0);
        const newTypedArray = new T(from);
test("TypedArray is not exposed on the global object", () => {
});
    expect(() => {
        expectValueNotSet("-Infinity");
            expect(delete newTypedArray[property]).toBeTrue();
    test(`all numeric indices are valid on ${T.name}`, () => {
        expect(Object.getPrototypeOf(TPrototype)).toBe(TypedArray.prototype);
    });
        expect(Object.getPrototypeOf(T)).toBe(TypedArray);
        const newTypedArray = new T(from);
        receiver[2] = 3;
        expectValueSet("1e");
        const newArrFromU8 = new T(u8Array);
            },
    const u8Array = new Uint8Array(3);
});
    expect(u8Array[0]).toBe(1);
        expect(() => (newTypedArray[-1.1] = poisonedObject)).toThrow(PoisonError);
test("TypedArray is abstract", () => {

        expect(() => (newTypedArray[-1] = poisonedObject)).toThrow(PoisonError);
});
        expect(() => (newTypedArray["Infinity"] = poisonedObject)).toThrow(PoisonError);
    i32Array[0] = 5;

        expect(newArrFromU8[0]).toBe(u8Expected[i]);
        expect(T.prototype.constructor).toBe(T);
        new Uint16Array(new ArrayBuffer(), 1);

    });
test("constructor functions are defined in the TypedArray prototype, rather than the object itself", () => {
    TYPED_ARRAYS.forEach(T => {
    expect(() => {


        expect(newTypedArray[1]).toBe(2);
            expect(newTypedArray[2]).toBe(3n);
    expect(uint8Array[1]).toBe(0xd4);
});


        expectValueSet("01");
    uint16Array[0] = 54321;
        expectValueNotSet("-0");
        }
});
        function PoisonError() {}
    u8Array[0] = 1;
test("typed array constructors have TypedArray as prototype", () => {
        [0, -1],
});
    uint16ArrayPartial[4] = 123;
        }
});
        expect(receiver[2]).toBeUndefined();
test("typed array from ArrayBuffer errors", () => {

    Float16Array,
    const uint16ArrayPartial = new Uint16Array(arrayBuffer, 2, 4);
            expect(delete newTypedArray[property]).toBeTrue();
    });
        const poisonedObject = {
    bigU64Array[1] = 2n;
        // Things that can round trip as numbers get consumed
        const newArrFromU32 = new T(u32Array);
    }).toThrowWithMessage(RangeError, "Typed array byte offset 2 is out of range for buffer with length 0");

    const TypedArray = getTypedArrayConstructor();
    expect(uint8Array[1]).toBe(0);
    uint16ArrayPartial[0] = 52651;

    }).toThrowWithMessage(TypeError, "Abstract class TypedArray cannot be constructed directly");
});

        expectValueNotSet(1.5);
        expectValueNotSet("NaN");
    TYPED_ARRAYS.forEach(T => {
    TYPED_ARRAYS.forEach(T => {
            expect(newTypedArray[0]).toBe(1n);
            expect(newTypedArray[property].extraValue).toBe(4);
    const arrayBuffer = new ArrayBuffer(10);
    ];
});
        new TypedArray();
        expect(() => (newTypedArray[1] = poisonedObject)).toThrow(PoisonError);
        expectValueSet("-.5");
    }).toThrowWithMessage(RangeError, "Invalid buffer length for Uint16Array: must be a multiple of 2, got 1");
    const u8Array2 = new Uint8Array(u8Array);
            expect(() => {
const TYPED_ARRAYS = [
    });
    expect(() => {
        const TPrototype = Object.getPrototypeOf(new T());

    expect(uint16Array[1]).toBeUndefined();
    const i32Array = new Int32Array(u8Array);
        expect(newBigIntTypedArray[2]).toBe(3n);
    const u32Expected = [
        expect(newTypedArray[2]).toBe(3);
        expect(() => (newTypedArray["-1"] = poisonedObject)).toThrow(PoisonError);
        }).toThrowWithMessage(TypeError, `Can't create ${T.name} from Uint8Array`);
test("basic functionality", () => {
            const newTypedArray = new T(arguments);
    });
            extraValue: 4,
        expect(() => (newTypedArray["0.3"] = poisonedObject)).toThrow(PoisonError);
    }).toThrowWithMessage(TypeError, "Abstract class TypedArray cannot be constructed directly");
    });

    u8Array[1] = 2;

        expect(() => (newTypedArray[-0] = poisonedObject)).toThrow(PoisonError);
    Uint16Array,
        expect(Object.getPrototypeOf(T)).toBe(TypedArray);
            const newTypedArray = new T(arguments);
        }
        const newTypedArray = new T(u8Array);

    BIGINT_TYPED_ARRAYS.forEach(T => {
        expectValueSet("1e");
        expect(newTypedArray[0]).toBe(1);
    expect(uint8ArrayAll[9]).toBe(0);
        expect(newTypedArray).toHaveLength(10);

        function expectValueSet(property) {
    const arrayBuffer = new ArrayBuffer(2);
        expectValueNotSet(-1.5);
    });
    expect(uint16Array[0]).toBe(54321);
    const u8Array = new Uint8Array(2);
        new Uint16Array(new ArrayBuffer(7), 2, 3);
        function expectValueNotSet(property) {
        [0x100, 0xff],
        receiver[0] = 3;
        new Uint16Array(new ArrayBuffer(), 2);
        expect(Object.getPrototypeOf(TPrototype)).toBe(TypedArray.prototype);
        }
            expect(T.hasOwnProperty(property)).toBe(false);
    u8Array2[1] = 4;
        func(1n, 2n, 3n);
    u32Array[0] = 0x100;
    });
        expect(newTypedArray[0]).toBe(1);

    TYPED_ARRAYS.forEach(T => {
        expect(new T()).toBeInstanceOf(TypedArray);




        expect(target[0]).toBe(1);
    expect(globalThis.TypedArray).toBeUndefined();
            newTypedArray[property] = poisonedObject;
    expect(TypedArray.name).toBe("TypedArray");
    BIGINT_TYPED_ARRAYS.forEach(T => {
    Int8Array,
        expect(() => (newTypedArray[NaN] = poisonedObject)).toThrow(PoisonError);
    const TypedArray = getTypedArrayConstructor();
        for (property of ["of", "from"]) {
    });


        [0x100, 0xff],

        expectValueSet("a");
        expect(() => {
        expectValueNotSet("1e-10");
    expect(uint8ArrayAll[7]).toBe(0);
        const newTypedArray = new T([1, 2, 3, 4, 5, 6, 7, 8, 9, 0]);
test("typed array created from TypedArray do not share buffer", () => {

    const u8Expected = [0xff, 0xff, 0xff, 0xff, -1, 0xff, 0xff, 0xff, 0xff, 0xff];

test("typed array from TypedArray element cast", () => {
        expect(() => (newTypedArray["1"] = poisonedObject)).toThrow(PoisonError);
    Uint8ClampedArray,
    });
    u8Array2[0] = 3;
    });
        function func() {
        expect(() => (newTypedArray[Infinity] = poisonedObject)).toThrow(PoisonError);
    BIGINT_TYPED_ARRAYS.forEach(T => {
        expect(() => (newTypedArray["-Infinity"] = poisonedObject)).toThrow(PoisonError);
test("typed array from Iterable", () => {
        expect(() => {
    expect(TypedArray.prototype.constructor).toBe(TypedArray);
    TYPED_ARRAYS.forEach(T => {
        expect(() => (newTypedArray[0] = poisonedObject)).toThrow(PoisonError);
test("typed array can share the same ArrayBuffer", () => {
    u32Array[1] = 0xff;
    // Out of relative bounds, doesn't affect buffer

test("typed array from TypedArray", () => {
    Float64Array,
    TYPED_ARRAYS.forEach(T => {
        expectValueSet(".5");
        expect(target[0]).toBe(3);
        expectValueSet("-01");
    expect(i32Array[0]).toBe(1);

        // valueOf should only be called if the string is a valid numeric index
    });
test("typed arrays inherit from TypedArray", () => {
        expectValueSet("1e+1");
        expect(newTypedArray[1]).toBe(2);
            expect(newTypedArray[property]).toBeUndefined();

    expect(uint8ArrayAll[3]).toBe(0xcd);
    expect(Object.getPrototypeOf(TypedArray)).toBe(FunctionPrototype);
test("source is not the same value as the receiver", () => {
        TypedArray();

        expect(newTypedArray[1]).toBe(2n);
    expect(TypedArray).toHaveLength(0);
        [0x100, 0xff],
        const newBigIntTypedArray = new T(bigU64Array);
        let target = new T([1, 2]);
test("typed array constructors must be invoked with 'new'", () => {
        expect(() => (newTypedArray["-1.1"] = poisonedObject)).toThrow(PoisonError);
    expect(uint8ArrayAll[6]).toBe(0);
test("typed array from ArrayBuffer with custom length and offset", () => {
test("typed array prototypes have TypedArray.prototype as prototype", () => {
        expect(() => (newTypedArray["1.1"] = poisonedObject)).toThrow(PoisonError);
        expect(newBigIntTypedArray[1]).toBe(2n);
        expect(() => (newTypedArray[-0.3] = poisonedObject)).toThrow(PoisonError);

        [0xff, 0xff],

    u8Array[2] = 3;
        let receiver = Object.create(target);

            }).toThrow(PoisonError);
        expectValueSet("1e1");
    expect(uint8ArrayAll[8]).toBe(0);
    expect(u8Array[0]).toBe(1);

        let target = new T([1, 2]);
    TYPED_ARRAYS.forEach(T => {
});
    });
    });
        let receiver = Object.create(target);

});
        function func() {
            valueOf() {
        const TPrototype = Object.getPrototypeOf(new T());
            expect(newTypedArray[1]).toBe(2n);
        expectValueSet("-.");
    const uint16Array = new Uint16Array(arrayBuffer);
    });
        expect(() => (newTypedArray["-0"] = poisonedObject)).toThrow(PoisonError);
    expect(u8Array[1]).toBe(2);
        [0x100, 0xff],
    TYPED_ARRAYS.forEach(T => {
        expect(() => (newTypedArray["-0.3"] = poisonedObject)).toThrow(PoisonError);
    u8Array[0] = 0xff;
TYPED_ARRAYS.forEach(T => {
    }).toThrowWithMessage(RangeError, "Invalid byte offset for Uint16Array: must be a multiple of 2, got 1");
        expect(newTypedArray[0]).toBe(1n);
    const TypedArray = getTypedArrayConstructor();
    BIGINT_TYPED_ARRAYS.forEach(T => {
        expectValueSet(".");
        new Uint16Array(new ArrayBuffer(1));
        expect(() => (newTypedArray[-Infinity] = poisonedObject)).toThrow(PoisonError);
const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];
        expectValueNotSet("-2");

    TYPED_ARRAYS.forEach(T => {
    expect(() => {

                throw new PoisonError();
});
});
            expect(newTypedArray[0]).toBe(1);
const getTypedArrayConstructor = () => Object.getPrototypeOf(TYPED_ARRAYS[0]);
        func(1, 2, 3);
        [0x100, 0xff],
        expectValueSet("1e0");
    bigU64Array[0] = 1n;

        expect(T.prototype.constructor).toBe(T);
    expect(u8Array[1]).toBe(2);
    BIGINT_TYPED_ARRAYS.forEach(T => {
});
        expect(new T()).toBeInstanceOf(TypedArray);


});
        expectValueSet("+Infinity");
});
    const bigU64Array = new BigUint64Array(3);
            expect(Object.getPrototypeOf(T).hasOwnProperty(property)).toBe(true);
    expect(() => {
        expect(newTypedArray[2]).toBe(3);
        expect(newTypedArray[2]).toBe(3n);
});
        expectValueSet(" 1");
        [0x100, 0xff],
    TYPED_ARRAYS.forEach((T, i) => {
        expect(() => (newTypedArray["0"] = poisonedObject)).toThrow(PoisonError);
    Uint32Array,
    BIGINT_TYPED_ARRAYS.forEach(T => {
            T();
    });

