        expect(() => {
    });

            new Intl.ListFormat("en", true);
                new Intl.ListFormat("en", { localeMatcher: matcher });
            new Intl.ListFormat("en", { localeMatcher: "hello!" });
                new Intl.ListFormat("en", { style: style });

    test("all valid types", () => {
        expect(() => {
describe("normal behavior", () => {
        ["long", "short", "narrow"].forEach(style => {
    });
});
    });
    });
        ["lookup", "best fit"].forEach(matcher => {
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option type");
});

    test("called without new", () => {
            expect(() => {
        });
        ["conjunction", "disjunction", "unit"].forEach(type => {

        expect(() => {
            }).not.toThrow();
    });
                new Intl.ListFormat("en", { type: type });

describe("errors", () => {
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option style");
            new Intl.ListFormat("en", { type: "hello!" });
        }).toThrowWithMessage(TypeError, "Options is not an object");
        expect(() => {
    test("all valid styles", () => {
    });
        });
    test("options is an invalid type", () => {
            new Intl.ListFormat("en", { style: "hello!" });
            expect(() => {
        }).toThrowWithMessage(TypeError, "Intl.ListFormat constructor must be called with 'new'");

    test("matcher option is invalid ", () => {
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option localeMatcher");
            }).not.toThrow();
        expect(Intl.ListFormat).toHaveLength(0);


        });
            Intl.ListFormat();
    test("length is 0", () => {
    test("all valid matchers", () => {
    });
    test("type option is invalid ", () => {
            expect(() => {
    });
        expect(() => {
            }).not.toThrow();
    });
    test("style option is invalid ", () => {
