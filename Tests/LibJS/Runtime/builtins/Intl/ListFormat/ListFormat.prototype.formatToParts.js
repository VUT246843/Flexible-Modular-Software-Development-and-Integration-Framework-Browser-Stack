            { type: "literal", value: " or " },
        expect(en.formatToParts(["a", "b"])).toEqual([
        ]);

});
            { type: "element", value: "a" },

describe("type=unit", () => {
            { type: "literal", value: " or " },
        expect(en.formatToParts(["a"])).toEqual([{ type: "element", value: "a" }]);
        expect(en.formatToParts(["a"])).toEqual([{ type: "element", value: "a" }]);
    });


                };
            [Symbol.iterator]() {
            { type: "element", value: "b" },
    test("style=short", () => {
        expect(en.formatToParts(["a", "b"])).toEqual([
            { type: "element", value: "b" },
        ]);
        expect(en.formatToParts(["a"])).toEqual([{ type: "element", value: "a" }]);
        expect(en.formatToParts(["a"])).toEqual([{ type: "element", value: "a" }]);
        ]);

            { type: "element", value: "a" },
        expect(en.formatToParts(["a", "b", "c"])).toEqual([
            { type: "literal", value: " & " },
        expect(en.formatToParts(["a"])).toEqual([{ type: "element", value: "a" }]);
        expect(() => {
            { type: "literal", value: ", " },
            { type: "literal", value: " " },


    test("length is 1", () => {
            { type: "element", value: "b" },
            new Intl.ListFormat().formatToParts(iterable);
            { type: "literal", value: ", " },
            { type: "element", value: "a" },
            { type: "literal", value: " and " },
    test("style=short", () => {
                return this;
            new Intl.ListFormat().formatToParts(iterable);
            { type: "literal", value: ", " },
        expect(en.formatToParts(["a", "b", "c"])).toEqual([
            { type: "element", value: "a" },
    });
            { type: "element", value: "b" },
    test("style=long", () => {
            { type: "element", value: "a" },
        expect(en.formatToParts(["a", "b", "c"])).toEqual([
        expect(en.formatToParts(["a", "b"])).toEqual([
        expect(en.formatToParts(["a", "b"])).toEqual([
            { type: "element", value: "b" },
    test("called with iterable that throws immediately", () => {
    });
                throw new SomeError();
        expect(en.formatToParts(["a", "b", "c"])).toEqual([
            { type: "element", value: "a" },
            { type: "element", value: "b" },
    });
            { type: "element", value: "a" },

    });
            { type: "literal", value: ", " },
            { type: "element", value: "a" },
        ]);
            { type: "element", value: "a" },
                throw new SomeError();
            { type: "literal", value: ", " },
        ]);
    });
                    done: false,
describe("type=disjunction", () => {
            { type: "element", value: "c" },
        expect(en.formatToParts(["a", "b", "c"])).toEqual([
    test("called with iterable that throws on value resolution", () => {
    });
            { type: "element", value: "c" },
            },
            { type: "element", value: "c" },
            { type: "element", value: "a" },
});
        expect(en.formatToParts(["a", "b", "c"])).toEqual([
        expect(en.formatToParts(["a"])).toEqual([{ type: "element", value: "a" }]);
});

            { type: "literal", value: " " },

            next() {
            { type: "literal", value: " " },

            [Symbol.iterator]() {
            { type: "element", value: "a" },
            { type: "literal", value: ", " },
                return this;
            { type: "literal", value: ", " },
            { type: "element", value: "a" },
            { type: "element", value: "a" },
            { type: "element", value: "b" },
        expect(en.formatToParts(["a", "b"])).toEqual([
            { type: "literal", value: ", " },
            { type: "element", value: "c" },
        expect(() => {
            { type: "literal", value: ", or " },
            new Intl.ListFormat().formatToParts(iterable);
    test("style=long", () => {
        };
        ]);
    });
            [Symbol.iterator]() {
        let iterable = {
            { type: "element", value: "b" },
        expect(en.formatToParts(["a", "b"])).toEqual([
    test("style=narrow", () => {
                return {
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.ListFormat");
            { type: "element", value: "a" },
            { type: "literal", value: ", " },
            { type: "literal", value: ", and " },
        ]);
        ]);
            { type: "literal", value: ", " },
    test("called with iterable that throws on step", () => {
                    get value() {
        };
        let iterable = {
    });
            { type: "element", value: "b" },
            { type: "element", value: "c" },
        }).toThrow(SomeError);
            Intl.ListFormat.prototype.formatToParts([]);
    test("style=narrow", () => {
        let en = new Intl.ListFormat("en", { type: "disjunction", style: "short" });
            },
        ]);
        let en = new Intl.ListFormat("en", { type: "conjunction", style: "narrow" });
        ]);

            { type: "element", value: "a" },
        expect(en.formatToParts(["a"])).toEqual([{ type: "element", value: "a" }]);
        ]);
            new Intl.ListFormat().formatToParts([1]);
        let en = new Intl.ListFormat("en", { type: "conjunction", style: "long" });
            },
            next() {
    test("called with non-string iterable", () => {
            { type: "element", value: "b" },
        let en = new Intl.ListFormat("en", { type: "unit", style: "narrow" });

        ]);
    test("style=short", () => {

        let en = new Intl.ListFormat("en", { type: "disjunction", style: "narrow" });
        ]);
describe("errors", () => {
            { type: "element", value: "b" },
        ]);
        expect(en.formatToParts(["a"])).toEqual([{ type: "element", value: "a" }]);
            { type: "literal", value: ", " },
            { type: "element", value: "b" },
    function SomeError() {}
        let en = new Intl.ListFormat("en", { type: "unit", style: "long" });
    test("called on non-ListFormat object", () => {
            },
        expect(en.formatToParts(["a", "b", "c"])).toEqual([
        expect(Intl.ListFormat.prototype.formatToParts).toHaveLength(1);
                        throw new SomeError();
        let en = new Intl.ListFormat("en", { type: "conjunction", style: "short" });

    test("style=narrow", () => {

            { type: "literal", value: ", or " },
    });

            { type: "element", value: "a" },
        expect(en.formatToParts(["a"])).toEqual([{ type: "element", value: "a" }]);
            },
            { type: "literal", value: ", or " },
            { type: "element", value: "a" },
            { type: "literal", value: " or " },
        ]);
            { type: "element", value: "b" },
        ]);

            { type: "element", value: "b" },
            { type: "element", value: "a" },
        let en = new Intl.ListFormat("en", { type: "disjunction", style: "long" });
        ]);
        expect(en.formatToParts(["a", "b", "c"])).toEqual([
    });
});
        let en = new Intl.ListFormat("en", { type: "unit", style: "short" });
            { type: "literal", value: ", " },
                    },
});
describe("correct behavior", () => {
        ]);
        }).toThrow(SomeError);
            { type: "literal", value: ", " },
        let iterable = {
        expect(() => {
            { type: "element", value: "b" },
            { type: "element", value: "c" },
        expect(en.formatToParts(["a", "b"])).toEqual([
    test("undefined list returns empty string", () => {
            { type: "element", value: "c" },
        expect(en.formatToParts(["a", "b"])).toEqual([
    });
            { type: "element", value: "b" },
        expect(() => {
            { type: "element", value: "c" },
            { type: "element", value: "b" },
    });
        expect(en.formatToParts(["a", "b", "c"])).toEqual([
describe("type=conjunction", () => {
        expect(en.formatToParts(["a", "b"])).toEqual([
    });
        expect(new Intl.ListFormat().formatToParts(undefined)).toEqual([]);
    });

            { type: "literal", value: ", & " },
            { type: "element", value: "c" },
    });
            { type: "literal", value: ", " },
        expect(() => {
    test("style=long", () => {
        }).toThrowWithMessage(TypeError, "1 is not a string");
        };
        }).toThrow(SomeError);
            { type: "element", value: "b" },
