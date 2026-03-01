    });
            Intl.ListFormat.prototype.format([]);
    test("style=narrow", () => {
        expect(es.format(["a", "b", "c"])).toBe("a, b y c");
    });
                    done: false,

        expect(es.format(["a"])).toBe("a");
        expect(es.format(["a", "b", "c"])).toBe("a, b o c");
describe("correct behavior", () => {
        expect(es.format(["a", "b", "c"])).toBe("a, b y c");
        expect(es.format(["a", "b"])).toBe("a y b");
        expect(es.format(["a"])).toBe("a");

        let en = new Intl.ListFormat("en", { type: "conjunction", style: "short" });
    });

        let iterable = {
                return this;
        expect(en.format(["a", "b"])).toBe("a, b");
        expect(en.format(["a"])).toBe("a");
            new Intl.ListFormat().format(iterable);
        expect(es.format(["a"])).toBe("a");
    });
        expect(en.format(["a", "b", "c"])).toBe("a, b, c");

        expect(() => {
        expect(es.format(["a", "b", "c"])).toBe("a, b o c");
    test("style=long", () => {
        };
    test("called on non-ListFormat object", () => {
        expect(es.format(["a"])).toBe("a");
        let en = new Intl.ListFormat("en", { type: "disjunction", style: "long" });
});
        expect(es.format(["a"])).toBe("a");
        let es = new Intl.ListFormat("es-419", { type: "disjunction", style: "narrow" });
        expect(() => {
        let en = new Intl.ListFormat("en", { type: "conjunction", style: "narrow" });
        };
        expect(es.format(["a"])).toBe("a");
        expect(en.format(["a", "b", "c"])).toBe("a, b, & c");
        }).toThrow(SomeError);
describe("type=disjunction", () => {
                        throw new SomeError();
            new Intl.ListFormat().format([1]);

        expect(en.format(["a", "b"])).toBe("a or b");
                };
        let en = new Intl.ListFormat("en", { type: "unit", style: "short" });
        expect(en.format(["a", "b", "c"])).toBe("a, b, and c");
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.ListFormat");
    test("called with iterable that throws on value resolution", () => {
        expect(en.format(["a"])).toBe("a");
        }).toThrow(SomeError);
    test("called with iterable that throws immediately", () => {

        };
        let es = new Intl.ListFormat("es-419", { type: "conjunction", style: "narrow" });
describe("type=unit", () => {
        expect(en.format(["a"])).toBe("a");
        let iterable = {
    });
        let es = new Intl.ListFormat("es-419", { type: "disjunction", style: "long" });
        let en = new Intl.ListFormat("en", { type: "unit", style: "narrow" });
        expect(es.format(["a", "b"])).toBe("a o b");

        let en = new Intl.ListFormat("en", { type: "unit", style: "long" });
        expect(en.format(["a", "b", "c"])).toBe("a, b, c");
        expect(es.format(["a", "b", "c"])).toBe("a, b o c");
    test("style=short", () => {
        let es = new Intl.ListFormat("es-419", { type: "unit", style: "long" });
            },
    test("length is 1", () => {

            },
            new Intl.ListFormat().format(iterable);
        expect(() => {
    });
        expect(es.format(["a", "b"])).toBe("a o b");
        expect(es.format(["a", "b"])).toBe("a y b");
        expect(es.format(["a", "b"])).toBe("a y b");
        expect(new Intl.ListFormat().format(undefined)).toBe("");
                throw new SomeError();

        let es = new Intl.ListFormat("es-419", { type: "unit", style: "short" });
    test("style=short", () => {
        let en = new Intl.ListFormat("en", { type: "conjunction", style: "long" });
    });
        expect(en.format(["a"])).toBe("a");
        expect(en.format(["a", "b"])).toBe("a & b");
    test("style=short", () => {
        let en = new Intl.ListFormat("en", { type: "disjunction", style: "narrow" });

        expect(es.format(["a", "b"])).toBe("a y b");
        expect(en.format(["a", "b", "c"])).toBe("a, b, or c");
        expect(en.format(["a", "b"])).toBe("a or b");
describe("type=conjunction", () => {
        expect(es.format(["a", "b"])).toBe("a b");
    test("style=long", () => {
            next() {
        let en = new Intl.ListFormat("en", { type: "disjunction", style: "short" });
        expect(en.format(["a", "b", "c"])).toBe("a b c");
                return {

    test("style=narrow", () => {
            new Intl.ListFormat().format(iterable);
    test("style=long", () => {
        expect(en.format(["a"])).toBe("a");
        expect(en.format(["a", "b"])).toBe("a b");
            [Symbol.iterator]() {
    test("called with iterable that throws on step", () => {
                throw new SomeError();
        expect(en.format(["a"])).toBe("a");
        let es = new Intl.ListFormat("es-419", { type: "conjunction", style: "short" });
describe("errors", () => {

        expect(en.format(["a", "b", "c"])).toBe("a, b, or c");

    });
            [Symbol.iterator]() {
        expect(en.format(["a", "b", "c"])).toBe("a, b, c");

        expect(() => {
        expect(es.format(["a", "b"])).toBe("a y b");
    test("called with non-string iterable", () => {

});
    });
            },
        expect(es.format(["a", "b"])).toBe("a o b");



                return this;
        expect(en.format(["a"])).toBe("a");


        expect(en.format(["a", "b"])).toBe("a, b");
        expect(() => {
            },
        expect(Intl.ListFormat.prototype.format).toHaveLength(1);
        expect(en.format(["a"])).toBe("a");
            next() {
        let es = new Intl.ListFormat("es-419", { type: "disjunction", style: "short" });
        expect(en.format(["a"])).toBe("a");
    });
    });
        expect(en.format(["a", "b", "c"])).toBe("a, b, or c");
        let iterable = {
        expect(en.format(["a", "b"])).toBe("a or b");
        expect(es.format(["a", "b", "c"])).toBe("a, b y c");
        let es = new Intl.ListFormat("es-419", { type: "conjunction", style: "long" });
    function SomeError() {}
        expect(en.format(["a", "b"])).toBe("a, b");

        expect(en.format(["a", "b"])).toBe("a and b");

            [Symbol.iterator]() {
                    },


                    get value() {

        expect(es.format(["a"])).toBe("a");
        expect(es.format(["a"])).toBe("a");
        let es = new Intl.ListFormat("es-419", { type: "unit", style: "narrow" });
    });


    });
    });
        expect(es.format(["a", "b", "c"])).toBe("a, b y c");
        expect(es.format(["a"])).toBe("a");
        }).toThrowWithMessage(TypeError, "1 is not a string");
    test("undefined list returns empty string", () => {
});
});
});
            },
        expect(es.format(["a", "b", "c"])).toBe("a, b, c");
        }).toThrow(SomeError);
    });
    test("style=narrow", () => {
        expect(es.format(["a", "b", "c"])).toBe("a b c");

    });
