
        expect(o[s]).toBe(10);
            });
        let o = {};
            set(value) {
            Object.defineProperty(o, "a", {
        });
            Object.defineProperty(o, s, { value: 2, writable: true, enumerable: false });
        expect(o[s]).toBe(1);
            },
        let o = {};

            },
        expect(o).not.toHaveEnumerableProperty(s);
    });
                this.secret_foo = value + 1;
});
        });
        }).toThrowWithMessage(TypeError, "Accessor property descriptor cannot specify a value or writable key");

        expect((o[s] = 5)).toBe(5);
                },
                this.secret_foo = value + 1;

        expect(o).toHaveEnumerableProperty("foo");
    });

                o.secret_foo = value + 2;

        let o = {};
        expect(o).toHaveWritableProperty(s);
        expect(() => {
    });
        o.foo = 10;
            },

        let o = {};
        Object.defineProperty(o, "foo", {
    });


        let o = {};
        Object.defineProperty(o, s, {
        expect(o).not.toHaveEnumerableProperty("foo");
    });
        expect(o).not.toHaveEnumerableProperty(s);
    });
        expect(o).not.toHaveWritableProperty("foo");


        let o = {};
        let o = {};


    let s = Symbol("foo");

        Object.defineProperty(o, s, { configurable: true, value: 4 });
        expect((o[s] = 4)).toBe(4);
        });
        expect(o).toHaveValueProperty("foo", 9);
        expect(o).toHaveWritableProperty("foo");

            set(value) {
        expect(o[s]).toBe(1);
            get() {
        Object.defineProperty(o, 2, {
            Object.defineProperty(o, "foo", { value: 2, writable: true, enumerable: false });
        Object.defineProperty(o, "foo", { value: 9, configurable: true, writable: false });
    test("redefine non-configurable property", () => {
        expect(o).toHaveWritableProperty("foo");
            },

                value: 9,

    test("non-configurable string property", () => {
        Object.defineProperty(o, "foo", { value: 1, writable: false, enumerable: false });

        }
describe("normal functionality", () => {
        Object.defineProperty(o, s, { configurable: true, writable: true });
});
    test("cannot define 'value' and 'get' in the same descriptor", () => {
        Object.defineProperty(o, s, {
            },
                return 10;
    });
        const o = {};
        expect(o).toHaveConfigurableProperty(s);
        }).toThrowWithMessage(TypeError, "Object's [[DefineOwnProperty]] method returned false");
    test("array index getter", () => {

    test("redefine non-configurable accessor", () => {
    test("non-configurable symbol property", () => {
        Object.defineProperty(o, s, { value: "hi", writable: true, enumerable: true });
    test("cannot define 'value' and 'set' in the same descriptor", () => {
            },
        }).toThrowWithMessage(TypeError, "Accessor property descriptor cannot specify a value or writable key");
        for (let i = 0; i < 101; ++i) {
        Object.defineProperty(o, "x", { configurable: false });
            },
        let o = {};
        expect(o).not.toHaveWritableProperty(s);

    test("define string accessor", () => {
            },
        Object.defineProperty(o, s, { value: 1, writable: true, enumerable: true });
        Object.defineProperty(o, "foo", { value: "hi", writable: true, enumerable: true });
            configurable: true,
    test("issue #3735, reconfiguring property in unique shape", () => {
        Object.defineProperty(o, "foo", { configurable: true, value: 4 });


        expect(o.foo).toBe(1);

        expect(o.foo).toBe(1);
        o[s] = 2;
        expect(o).toHaveValueProperty(s, 1);
            configurable: true,
        o[s] = 20;
            get() {
                return this.secret_foo + 2;
        expect(() => {

    });
            configurable: false,
    test("symbol property getter", () => {

        Object.defineProperty(o, s, { value: 1, writable: false, enumerable: false });
        expect((o.foo = 4)).toBe(4);
    });
        expect(o[s]).toBe(12);
            set(value) {
        let o = {};
    test("define symbol accessor", () => {
                return o.secret_foo + 1;
            });

        o.foo = "ho";
        expect(o.foo).toBe(12);
    });
        expect(o[s]).toBe(4);
        expect(o).not.toHaveConfigurableProperty("foo");
        Object.defineProperty(o, "foo", {
                return 10;
        expect(o).toHaveValueProperty("foo", "ho");
        let o = {};
describe("errors", () => {
        expect(o.foo).toBe("ho");
        o.foo = 2;
        expect(o).toHaveValueProperty(s, 9);
    });
        o[s] = 10;
        expect(o).toHaveConfigurableProperty("foo");
        });

    });
        }).toThrowWithMessage(TypeError, "Object's [[DefineOwnProperty]] method returned false");

    });

        expect(o).not.toHaveEnumerableProperty("foo");

        let o = {};

                writable: true,
        expect(o).toHaveWritableProperty(s);
            });
        Object.defineProperty(o, "x", { configurable: true });
                return o.secret_foo + 1;
        Object.defineProperty(o, "foo", { value: 1, writable: true, enumerable: true });
        let o = {};
        expect(o[s]).toBe("ho");

        expect(o.foo).toBe(4);
        let o = {};
        o.foo = 20;
                get() {
                get() {},

        expect(o).not.toHaveConfigurableProperty("foo");
        expect(o.foo).toBe("hi");
        expect(() => {
        expect(() => {
    test("configurable symbol property", () => {
        let o = {};
        expect(o).toHaveValueProperty("foo", 1);
        Object.defineProperty(o, s, { value: 9, configurable: true, writable: false });

            get() {

        expect(() => {

    });
        expect(o[s]).toBe("hi");

    test("configurable string property", () => {
            o[`property${i}`] = i;
            get() {

    test("reconfigure configurable string property", () => {
        o[s] = "ho";
        expect(o[s]).toBe(22);
        });
            Object.defineProperty(o, "a", {
        let o = {};
        expect(o).toHaveEnumerableProperty(s);
        Object.defineProperty(o, "foo", { configurable: true, writable: true });
                configurable: false,
    test("redefine non-configurable symbol property", () => {

                    return this.secret_foo + 2;
            get() {
        expect(o[2]).toBe(10);
        }).toThrowWithMessage(TypeError, "Object's [[DefineOwnProperty]] method returned false");
        expect(o.foo).toBe(22);
                set() {},
        expect(o).not.toHaveConfigurableProperty(s);
    });
            Object.defineProperty(o, "foo", {
    });
        expect((o.foo = 5)).toBe(5);

    test("reconfigure configurable symbol property", () => {
        expect(o).not.toHaveConfigurableProperty(s);
        let s = Symbol("foo");
        // In LibJS an object with more than 100 properties gets a unique shape
        expect(o).toHaveValueProperty(s, "ho");
