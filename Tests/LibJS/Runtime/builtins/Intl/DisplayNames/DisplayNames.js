
            new Intl.DisplayNames("en", { type: "language", languageDisplay: "hello!" });
    });

            new Intl.DisplayNames("en", true);
            }).not.toThrow();
    });
    test("missing type options ", () => {
            new Intl.DisplayNames("en", {});
    test("fallback option is invalid ", () => {
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option fallback");
            }).not.toThrow();
            expect(() => {
    });
            new Intl.DisplayNames("en", { type: "region", fallback: "hello!" });
describe("normal behavior", () => {
                new Intl.DisplayNames("en", { type: type });

        ["language", "region", "script", "currency", "calendar", "dateTimeField"].forEach(type => {

    test("options is an invalid type", () => {
    });
    test("length is 2", () => {
    test("all valid language displays", () => {
            expect(() => {
        }).toThrowWithMessage(TypeError, "Intl.DisplayNames constructor must be called with 'new'");
        expect(Intl.DisplayNames).toHaveLength(2);
        });
describe("errors", () => {
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option type");
        expect(() => {
    });
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option languageDisplay");

        expect(() => {
        ["dialect", "standard"].forEach(languageDisplay => {
        expect(() => {
    });
        }).toThrowWithMessage(TypeError, "options is undefined");
        expect(() => {
        }).toThrowWithMessage(TypeError, "options.type is undefined");
    });
    test("style option is invalid ", () => {
        });
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option style");
        expect(() => {
                new Intl.DisplayNames("en", { type: "language", languageDisplay: languageDisplay });
});
        expect(() => {
});
    });
    });
        expect(() => {
            new Intl.DisplayNames("en");
        expect(() => {
    });



    test("language display option is invalid ", () => {
    test("all valid types", () => {
    test("options is undefined", () => {
            new Intl.DisplayNames("en", { type: "hello!" });
    test("type option is invalid ", () => {

    test("called without new", () => {
    });
            new Intl.DisplayNames("en", { style: "hello!" });

            Intl.DisplayNames();
        }).toThrowWithMessage(TypeError, "Options is not an object");
