        },
        expect(arrayResult).toHaveProperty("1000", 1000);
    expect("({ ...a &&= 'hello' })").toEval();
    expect("({ ...a >>= 'hello' })").toEval();
        expect(Object.getOwnPropertyNames(result)).toHaveLength(5);
                        return { done: true };
test("spread object literal inside object literal", () => {
        valueOf() {
            },
    const a = { foo: 0 };
};

                    return { value: this.i, done: false };
        ...{},
    const obj = { ...["a", "b", "c", "d"] };
});
    expect("({ ...a ^= 'hello' })").toEval();
        const arrayResult = [...array];
    expect(obj).toEqual({ 2: "a", 6: "b", 7: "c", 9: "d" });
        ...1,
test("allows assignment expressions", () => {
});
    expect(res).toHaveProperty("hello", "world");
});
    testObjSpread({ ...obj });
const testObjStrSpread = obj => {
        expect(Object.getOwnPropertyNames(result)).not.toContain("4");
    expect("({ ...a /= 'hello' })").toEval();

        baz: 2,
    expect("({ ...a ||= 'hello' })").toEval();
    expect(result).toHaveProperty("foo", "bar");
        friends: "well hello",
    const obj = {
test("spreading non-spreadable values", () => {
    expect("({ ...a |= 'hello' })").toEval();
            expect().fail("called toString()");
    const a = {
    };

        const objectResult = { ...array };
    expect(() => {
            };


                next() {

describe("modification of spreadable objects during spread", () => {

});
    const obj = {
        hello: "world",
        array[2] = 2;
        ...{
    };
    testObjStrSpread(obj);
};
    const obj = { ...[, , "a", , , , "b", "c", , "d", , ,] };
});
    testObjSpread(obj);

    expect(obj.foo).toBe("bar");
    };

test("spread object with symbol keys", () => {
                array[4] = 4;
    expect(Object.getOwnPropertyNames(empty)).toHaveLength(0);
            get 3() {
        // Yes the in flight added items need to be here in this case! (since it uses an iterator)
        foo: "bar",
            },
                    }
    expect("({ ...a -= 'hello' })").toEval();
    expect("({ ...a %= 'hello' })").toEval();
const testObjSpread = obj => {
        [Symbol.iterator]() {
    expect(a).toEqual([1, 2, 3]);
        foo: 0,
            bar: 44,
    });
    const result = { ...obj };
    expect("function* test() { return ({ ...yield a }); }").toEval();
test("spread string in object literal", () => {
});
test("spreading null-proto objects", () => {
    expect(obj).toEqual({
    const obj = { foo: 0, ...a, qux: 3 };
    expect(obj).toEqual({ 0: "a", 1: "b", 2: "c", 3: "d" });
    expect("({ ...a &= 'hello' })").toEval();
        ...true,
        toString() {
    });
                object[5000] = 5000;
        array[999] = 999;
        expect(Object.getOwnPropertyNames(result)).toContain("bar");
    testObjSpread(obj);

    testObjStrSpread(obj);
    const obj = { ...String("abcd") };
    expect(res).toHaveProperty("friends", "well hello");
});
    expect(obj).not.toHaveProperty("bar");
            return {
    let res;
            get() {
    obj.qux = 3;
        expect(arrayResult).toHaveProperty("3", 3);
    }).not.toThrow();
});
test("respects custom Symbol.iterator method", () => {
        enumerable: false,
    let o = {
        res = { ...obj };
        },
        ...Date,
    Object.defineProperty(a, "bar", {

    const obj = { ..."abcd" };
test("spread object inside object literal", () => {
    });
        [s]: "qux",
    expect("({ ...a += 'hello' })").toEval();
    expect(obj[s]).toBe("qux");

});
        },
    let a = { bar: 1, baz: 2 };
    });
    const obj = { 0: 0, 1: 1, foo: "bar" };
        expect(Object.getOwnPropertyNames(objectResult)).not.toContain("4");

            2: 2,
});
        expect(arrayResult).toHaveProperty("999", 999);
test("spread array with holes in object literal", () => {
        foo: 0,
    expect(obj.foo).toBe(0);
            expect().fail("called valueOf()");
        });

                    if (this.i++ == 3) {
        };
test("spread string object in object literal", () => {

                return 3;
});
        const object = {
        expect(arrayResult).toHaveProperty("4", 4);
        value: 1,
                i: 0,

    testObjSpread(obj);
test("spread array in object literal", () => {
    let empty = {
        bar: 1,
        ...null,
                },
});
    expect("({ ...a <<= 'hello' })").toEval();
    testObjStrSpread(obj);
        },

test("spread object with assigned property inside object literal", () => {
        ...function () {},
    expect("({ ...a ??= 'hello' })").toEval();
            ...{ foo: 0, bar: 1, baz: 2 },

        __proto__: null,
});
    const obj = { ...a };
    expect("({ ...a >>>= 'hello' })").toEval();
        const result = { ...object };
        ...{ bar: 1, baz: 2 },
    const obj = { ...a };
    let a = [...o];

            enumerable: true,
    };
    expect("({ ...a *= 'hello' })").toEval();
            0: 0,
            9999: 9999,
});
        qux: 3,


    const obj = { foo: 0, bar: 1, baz: 2 };
    const obj = {
        expect(arrayResult).toHaveProperty("2", 2);
test("spread object with non-enumerable property", () => {
});
                array[1000] = 1000;

});
    test("spreading object", () => {
        qux: 3,
        Object.defineProperty(array, 3, {
        expect(arrayResult).toHaveProperty("0", 0);
    expect(result).toHaveProperty("0", 0);
    expect("({ ...a = { hello: 'world' } })").toEval();
        expect(Object.getOwnPropertyNames(objectResult)).toHaveLength(4);
    test("spreading array", () => {
    };
        expect(arrayResult).toHaveLength(1001);
    expect(result).toHaveProperty("1", 1);
    const s = Symbol("baz");
    expect("({ ...a **= 'hello' })").toEval();
        const array = [0];
test("object with numeric indices", () => {
    };
                object[4] = 4;
test("complex nested object spreading", () => {
        qux: 3,
        ...undefined,
                return 3;
