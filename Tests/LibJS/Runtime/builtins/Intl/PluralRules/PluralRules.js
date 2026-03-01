        expect(() => {
            }).not.toThrow();

    test("called without new", () => {
            new Intl.PluralRules("en", { minimumFractionDigits: "hello!" });

            new Intl.PluralRules("en", { minimumSignificantDigits: 1n });
    });
        });
        expect(() => {
        for (let i = 1; i <= 21; ++i) {

    });
                expect(() => {
        }).toThrowWithMessage(RangeError, "3 is not a valid rounding increment");
        }).toThrowWithMessage(RangeError, "Value NaN is NaN or is not between 0 and 100");
        expect(() => {
    test("all valid localeMatcher options", () => {
                new Intl.PluralRules("en", { maximumSignificantDigits: i });

        expect(() => {
        for (let i = 1; i <= 21; ++i) {
            new Intl.PluralRules("en", { maximumSignificantDigits: 22 });
    });
    test("all valid minimumFractionDigits options", () => {

    test("trailingZeroDisplay option is invalid", () => {
    });
    });
        expect(() => {
            }).not.toThrow();
            expect(() => {
    test("all valid notation options", () => {
    });
    test("minimumSignificantDigits option is invalid ", () => {
        expect(() => {
            Intl.PluralRules();
            new Intl.PluralRules("en", { minimumSignificantDigits: 0 });
            new Intl.PluralRules("en", { minimumFractionDigits: -1 });
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option roundingMode");
            }).not.toThrow();
    });
    test("roundingPriority option is invalid", () => {

    test("all valid roundingMode options", () => {
        expect(() => {

        }).toThrowWithMessage(RangeError, "Value NaN is NaN or is not between 0 and 100");
            new Intl.PluralRules("en", { minimumFractionDigits: 10, maximumFractionDigits: 5 });
        });
        ["auto", "morePrecision", "lessPrecision"].forEach(roundingPriority => {
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option trailingZeroDisplay");
        }).toThrowWithMessage(RangeError, "Value NaN is NaN or is not between 1 and 21");
        }).toThrowWithMessage(TypeError, "5 is not a valid rounding increment for rounding type significantDigits");
            new Intl.PluralRules("en", { roundingMode: "hello!" });
            new Intl.PluralRules("en", { roundingPriority: "hello!" });
        }).toThrowWithMessage(RangeError, "Value 0 is NaN or is not between 1 and 21");

        expect(() => {
    test("maximumFractionDigits option is invalid ", () => {
            expect(() => {
            new Intl.PluralRules("en", { maximumFractionDigits: -1 });
                new Intl.PluralRules("en", { type: type });


            new Intl.PluralRules("en", { maximumFractionDigits: 1n });
        }).toThrowWithMessage(RangeError, "5 is not a valid rounding increment for inequal min/max fraction digits");
        expect(() => {

        }).toThrowWithMessage(RangeError, "Value 22 is NaN or is not between 1 and 21");
        }).toThrowWithMessage(RangeError, "Value 101 is NaN or is not between 0 and 100");
            roundingMode => {
            new Intl.PluralRules("en", { minimumIntegerDigits: 1n });
        }).toThrowWithMessage(RangeError, "Value 22 is NaN or is not between 1 and 21");

        }).toThrowWithMessage(RangeError, "Value 101 is NaN or is not between 0 and 100");

        expect(() => {
        expect(Intl.PluralRules).toHaveLength(0);
        }).toThrowWithMessage(RangeError, "Value 0 is NaN or is not between 1 and 5000");

        expect(() => {
            new Intl.PluralRules("en", { minimumSignificantDigits: 22 });
        ["standard", "scientific", "engineering", "compact"].forEach(notation => {
        expect(() => {
        expect(() => {




            }).not.toThrow();
    test("all valid trailingZeroDisplay options", () => {
        for (let i = 0; i <= 100; ++i) {
        expect(() => {
            new Intl.PluralRules("en", { minimumIntegerDigits: 0 });
});
                new Intl.PluralRules("en", { notation: notation });
        expect(() => {
                new Intl.PluralRules("en", { minimumIntegerDigits: i });
    });
            new Intl.PluralRules("en", { roundingIncrement: 5, minimumSignificantDigits: 1 });
                roundingIncrement: 5,
        }).toThrowWithMessage(RangeError, "Minimum value 10 is larger than maximum value 5");
    test("all valid type options", () => {
            new Intl.PluralRules("en", { roundingIncrement: 0 });

        expect(() => {
    });
                new Intl.PluralRules("en", { roundingIncrement: roundingIncrement });

    });
    });
        }).toThrowWithMessage(TypeError, "Intl.PluralRules constructor must be called with 'new'");
        });
        expect(() => {
        });
        [1, 2, 5, 10, 20, 25, 50, 100, 200, 250, 500, 1000, 2000, 2500, 5000].forEach(roundingIncrement => {
            expect(() => {
    test("notation option is invalid ", () => {
            new Intl.PluralRules("en", { notation: "hello!" });


            }

        expect(() => {
        }).toThrowWithMessage(TypeError, "Cannot convert BigInt to number");
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option roundingPriority");
        expect(() => {
    test("maximumSignificantDigits option is invalid ", () => {

                }).not.toThrow();
        expect(() => {

        for (let i = 1; i <= 21; ++i) {
        });
        });
            new Intl.PluralRules("en", { maximumSignificantDigits: 1n });
            expect(() => {
        }).toThrowWithMessage(RangeError, "Value -1 is NaN or is not between 0 and 100");
    test("roundingIncrement option is invalid", () => {
            }).not.toThrow();

            expect(() => {
        expect(() => {
            new Intl.PluralRules("en", { roundingIncrement: "hello!" });
            new Intl.PluralRules("en", null);
    });
        expect(() => {
                maximumFractionDigits: 3,
        expect(() => {
                new Intl.PluralRules("en", { minimumFractionDigits: i });

        }
    });
            expect(() => {
    test("type option is invalid ", () => {
    });
                new Intl.PluralRules("en", { trailingZeroDisplay: trailingZeroDisplay });

        expect(() => {
                new Intl.PluralRules("en", { minimumSignificantDigits: i });
    });
        }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
    test("localeMatcher option is invalid ", () => {
    test("length is 0", () => {
        expect(() => {
                new Intl.PluralRules("en", { maximumFractionDigits: i });
        expect(() => {


        expect(() => {
        ["cardinal", "ordinal"].forEach(type => {
            new Intl.PluralRules("en", { maximumFractionDigits: 101 });
        ["auto", "stripIfInteger"].forEach(trailingZeroDisplay => {
            new Intl.PluralRules("en", { minimumFractionDigits: 101 });
        }).toThrowWithMessage(TypeError, "Cannot convert BigInt to number");
    });
        }).toThrowWithMessage(RangeError, "Value 0 is NaN or is not between 1 and 21");
            new Intl.PluralRules("en", { maximumFractionDigits: "hello!" });
                new Intl.PluralRules("en", { localeMatcher: localeMatcher });

    });
            new Intl.PluralRules("en", { minimumIntegerDigits: 22 });

                new Intl.PluralRules("en", { roundingPriority: roundingPriority });
    });
            new Intl.PluralRules("en", { maximumSignificantDigits: 0 });
        }
            }).not.toThrow();
        }

                minimumFractionDigits: 2,
        ["lookup", "best fit"].forEach(localeMatcher => {
    test("all valid minimumSignificantDigits options", () => {

            });
            new Intl.PluralRules("en", { trailingZeroDisplay: "hello!" });
            expect(() => {
            }).not.toThrow();
            expect(() => {

            expect(() => {

    test("minimumIntegerDigits option is invalid ", () => {
});


    });
        for (let i = 0; i <= 100; ++i) {
            new Intl.PluralRules("en", { type: "hello!" });
        }).toThrowWithMessage(RangeError, "Value NaN is NaN or is not between 1 and 5000");
    });

        }).toThrowWithMessage(RangeError, "Value 22 is NaN or is not between 1 and 21");
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option notation");
        );
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option type");
    test("all valid maximumFractionDigits options", () => {
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option localeMatcher");
        expect(() => {
describe("normal behavior", () => {
            expect(() => {
            new Intl.PluralRules("en", {
            new Intl.PluralRules("en", { roundingIncrement: 5001 });
    });
        expect(() => {
        expect(() => {

            }).not.toThrow();

            new Intl.PluralRules("en", { maximumSignificantDigits: "hello!" });
            }).not.toThrow();
        expect(() => {
        }).toThrowWithMessage(RangeError, "Value -1 is NaN or is not between 0 and 100");
        expect(() => {

        }
    });
    test("all valid maximumSignificantDigits options", () => {

            new Intl.PluralRules("en", { minimumIntegerDigits: "hello!" });
    test("roundingMode option is invalid", () => {

            }).not.toThrow();

        }).toThrowWithMessage(RangeError, "Value 0 is NaN or is not between 1 and 21");
    });
        }).toThrowWithMessage(TypeError, "Cannot convert BigInt to number");
        }).toThrowWithMessage(TypeError, "Cannot convert BigInt to number");
describe("errors", () => {
    });
    });
        }).toThrowWithMessage(RangeError, "Value 5001 is NaN or is not between 1 and 5000");
        }
    });
                    new Intl.PluralRules("en", { roundingMode: roundingMode });
    test("minimumFractionDigits option is invalid ", () => {
        }).toThrowWithMessage(RangeError, "Value NaN is NaN or is not between 1 and 21");
        expect(() => {
            new Intl.PluralRules("en", { minimumSignificantDigits: "hello!" });
    test("all valid roundingIncrement options", () => {
    test("all valid minimumIntegerDigits options", () => {
    test("all valid roundingPriority options", () => {
        }).toThrowWithMessage(TypeError, "Cannot convert BigInt to number");
            new Intl.PluralRules("en", { minimumFractionDigits: 1n });

    });
            new Intl.PluralRules("en", { localeMatcher: "hello!" });
            }).not.toThrow();
        ["ceil", "floor", "expand", "trunc", "halfCeil", "halfFloor", "halfExpand", "halfTrunc", "halfEven"].forEach(
        expect(() => {
        }).toThrowWithMessage(RangeError, "Value NaN is NaN or is not between 1 and 21");
    test("options is an invalid type", () => {
            new Intl.PluralRules("en", { roundingIncrement: 3 });

            expect(() => {
        expect(() => {
