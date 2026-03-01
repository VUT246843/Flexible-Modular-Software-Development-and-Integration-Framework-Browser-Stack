            new Intl.DateTimeFormat("en", { second: "numeric", dateStyle: "long" });
            new Intl.DateTimeFormat("en", { day: "numeric", dateStyle: "long" });
        expect(() => {
    });
    test("valid calendar options", () => {
        expect(() => {
            expect(() => {
                new Intl.DateTimeFormat("en", { era: era });

                new Intl.DateTimeFormat("en", { formatMatcher: formatMatcher });

        expect(() => {
            expect(() => {
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option dateStyle");
        expect(() => {

    test("weekday option is invalid", () => {
            new Intl.DateTimeFormat("en", { dayPeriod: "hello!" });
                new Intl.DateTimeFormat("en", { timeZone: timeZone });
            expect(() => {
        ["lookup", "best fit"].forEach(localeMatcher => {
            expect(() => {
    });
            }).not.toThrow();
    test("all valid second options", () => {
        }).toThrowWithMessage(RangeError, "en- is not a structurally valid language tag");

        ["basic", "best fit"].forEach(formatMatcher => {
        }).toThrowWithMessage(RangeError, "Value NaN is NaN or is not between 1 and 3");

            expect(() => {
            new Intl.DateTimeFormat("root");

    });
        }).toThrowWithMessage(RangeError, "Value 4 is NaN or is not between 1 and 3");
    });
        expect(() => {
        ["generic", "gregory"].forEach(calendar => {
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option localeMatcher");
        expect(() => {
    });
    test("all valid month options", () => {
        ["narrow", "short", "long"].forEach(dayPeriod => {
            }).not.toThrow();
        }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option dayPeriod");
            expect(() => {
        });
        });
    });

        expect(() => {
            }).toThrowWithMessage(RangeError, `${timeZone} is not a valid value for option timeZone`);
        });
    test("year option is invalid", () => {

        });
                new Intl.DateTimeFormat("en", { hourCycle: hourCycle });

            }).not.toThrow();
        ["full", "long", "medium", "short"].forEach(dateStyle => {
    });
describe("errors", () => {
        expect(() => {
    test("all valid localeMatcher options", () => {
            }).not.toThrow();


});
            new Intl.DateTimeFormat("en", { era: "narrow", dateStyle: "long" });

    });
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option timeStyle");
    });
    });
        ["latn", "arab", "abc-def-ghi"].forEach(numberingSystem => {
    test("all valid year options", () => {
        }).toThrowWithMessage(
        expect(Intl.DateTimeFormat).toHaveLength(0);
        });

    test("all valid fractionalSecondDigits options", () => {
        });

        }).toThrowWithMessage(TypeError, "Cannot convert BigInt to number");
        expect(() => {
    });
            new Intl.DateTimeFormat("en-u-aa-U-aa");
            TypeError,
        });
    });
    });
        expect(() => {
    test("formatMatcher option is invalid", () => {
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option weekday");
            }).not.toThrow();

    });
            new Intl.DateTimeFormat("Latn");
                new Intl.DateTimeFormat("en", { timeZone: timeZone });
            expect(() => {
            new Intl.DateTimeFormat("en", { month: "hello!" });
        ["2-digit", "numeric"].forEach(hour => {
    test("all valid formatMatcher options", () => {
            expect(() => {
    test("dayPeriod option is invalid", () => {
});
            }).not.toThrow();
        }).toThrowWithMessage(RangeError, "Latn is not a structurally valid language tag");
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option hour");
            new Intl.DateTimeFormat("en", { era: "hello!" });
        });
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option second");

        });

                new Intl.DateTimeFormat("en", { numberingSystem: numberingSystem });
    test("timeStyle option is invalid", () => {
    test("all valid hour options", () => {
    test("calendar option is invalid", () => {
        expect(() => {

        }).toThrowWithMessage(RangeError, "root is not a structurally valid language tag");
        ["UTC", "EST", "+01:02", "-20:30", "+00:00"].forEach(timeZone => {

        [1, 2, 3].forEach(fractionalSecondDigits => {
    test("all valid dateStyle options", () => {
        expect(() => {
            new Intl.DateTimeFormat("en", { fractionalSecondDigits: "hello!" });
            new Intl.DateTimeFormat("en", { second: "hello!" });
        ["short", "long", "shortOffset", "longOffset", "shortGeneric", "longGeneric"].forEach(timeZoneName => {
            "Option timeZoneName cannot be set when also providing dateStyle or timeStyle"

            new Intl.DateTimeFormat("en", { fractionalSecondDigits: 1n });
    });
        expect(() => {

            expect(() => {
            expect(() => {
                new Intl.DateTimeFormat("en", { month: month });
            new Intl.DateTimeFormat("en", { fractionalSecondDigits: 0 });
                new Intl.DateTimeFormat("en", { year: year });

        expect(() => {

        expect(() => {
            }).not.toThrow();
            new Intl.DateTimeFormat("en", { dayPeriod: "narrow", dateStyle: "long" });
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option calendar");
    test("options is an invalid type", () => {
    });
        expect(() => {
    });
            expect(() => {
    });
    test("day option is invalid", () => {
            expect(() => {
            new Intl.DateTimeFormat("en", { hour: "numeric", dateStyle: "long" });

        expect(() => {

    test("all valid hourCycle options", () => {
        ["narrow", "short", "long"].forEach(weekday => {
    test("length is 0", () => {
    test("all valid timeZoneName options", () => {
        }).toThrowWithMessage(TypeError, "Option year cannot be set when also providing dateStyle or timeStyle");
            new Intl.DateTimeFormat("en", { month: "numeric", dateStyle: "long" });

    test("timeZone option is invalid", () => {
    test("all valid dayPeriod options", () => {
            new Intl.DateTimeFormat("en", { localeMatcher: "hello!" });
            "Option fractionalSecondDigits cannot be set when also providing dateStyle or timeStyle"
                new Intl.DateTimeFormat("en", { hour: hour });
                new Intl.DateTimeFormat("en", { second: second });
        });
        expect(() => {
        }).toThrowWithMessage(
                new Intl.DateTimeFormat("en", { timeStyle: timeStyle });
                new Intl.DateTimeFormat("en", { localeMatcher: localeMatcher });
    test("all valid weekday options", () => {

            }).not.toThrow();
    test("all valid minute options", () => {
    test("all valid era options", () => {

                new Intl.DateTimeFormat("en", { dateStyle: dateStyle });
            }).not.toThrow();
            }).not.toThrow();
    });
    test("month option is invalid", () => {
    });
    test("dateStyle option is invalid", () => {
            }).not.toThrow();

        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option era");
        expect(() => {
            }).not.toThrow();
        ["2-digit", "numeric"].forEach(minute => {
            new Intl.DateTimeFormat("en", { timeZoneName: "short", dateStyle: "long" });

    });
        });
        expect(() => {
        ["narrow", "short", "long"].forEach(era => {
    });
    test("timeZoneName option is invalid", () => {
            expect(() => {
    });
            TypeError,
    test("numberingSystem option is invalid", () => {

        ["2-digit", "numeric"].forEach(day => {

        }).toThrowWithMessage(RangeError, "Value 0 is NaN or is not between 1 and 3");
            new Intl.DateTimeFormat("en", { numberingSystem: "hello!" });
        }).toThrowWithMessage(TypeError, "Option dayPeriod cannot be set when also providing dateStyle or timeStyle");
    });
    });
    test("era option is invalid", () => {
        });
            }).not.toThrow();
    });
    });

    });
        }).toThrowWithMessage(TypeError, "Option hour cannot be set when also providing dateStyle or timeStyle");
            }).not.toThrow();
            new Intl.DateTimeFormat("en", { hourCycle: "hello!" });
        });
        expect(() => {
    });
        }).toThrowWithMessage(TypeError, "Option month cannot be set when also providing dateStyle or timeStyle");
                new Intl.DateTimeFormat("en", { hour12: hour12 });

    test("second option is invalid", () => {

            new Intl.DateTimeFormat("en", { fractionalSecondDigits: 4 });
        });

        expect(() => {

        });
    test("valid numberingSystem options", () => {
        expect(() => {

            }).not.toThrow();
        expect(() => {
    test("fractionalSecondDigits option is invalid", () => {
        });
        expect(() => {
            new Intl.DateTimeFormat("en", { day: "hello!" });
            }).not.toThrow();
            new Intl.DateTimeFormat("en", { dateStyle: "hello!" });

            new Intl.DateTimeFormat("en", { weekday: "hello!" });
            new Intl.DateTimeFormat("en", null);
    test("hour option is invalid", () => {
    test("localeMatcher option is invalid", () => {

        ["2-digit", "numeric"].forEach(year => {
    });
        expect(() => {
            }).not.toThrow();

            new Intl.DateTimeFormat("en", { year: "numeric", dateStyle: "long" });
    });
        expect(() => {

        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option hourCycle");
        });
    test("valid timeZone options", () => {
        expect(() => {
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option day");
        }).toThrowWithMessage(TypeError, "Option second cannot be set when also providing dateStyle or timeStyle");
                new Intl.DateTimeFormat("en", { calendar: calendar });
            expect(() => {
        }).toThrowWithMessage(TypeError, "Option day cannot be set when also providing dateStyle or timeStyle");
    });
            expect(() => {
                new Intl.DateTimeFormat("en", { day: day });
            expect(() => {
    test("structurally invalid tag", () => {
            expect(() => {


        ["2-digit", "numeric"].forEach(second => {
        ["2-digit", "numeric", "narrow", "short", "long"].forEach(month => {
                new Intl.DateTimeFormat("en", { timeZoneName: timeZoneName });
            expect(() => {
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option month");
        expect(() => {
    });
        expect(() => {
            expect(() => {
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option numberingSystem");


        });

                new Intl.DateTimeFormat("en", { minute: minute });
describe("normal behavior", () => {
            new Intl.DateTimeFormat("en", { calendar: "hello!" });
            }).not.toThrow();
                new Intl.DateTimeFormat("en", { dayPeriod: dayPeriod });
        );
            new Intl.DateTimeFormat("en", { weekday: "narrow", dateStyle: "long" });
            expect(() => {
            new Intl.DateTimeFormat("en", { year: "hello!" });
        expect(() => {
        expect(() => {
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option timeZoneName");
    });

    test("valid hour12 options", () => {
        expect(() => {
        ["hello!", "+1", "+1:02", "+01:02:03"].forEach(timeZone => {
            new Intl.DateTimeFormat("en", { hour: "hello!" });

    });
                new Intl.DateTimeFormat("en", { weekday: weekday });
        expect(() => {
        ["h11", "h12", "h23", "h24"].forEach(hourCycle => {
        });
            new Intl.DateTimeFormat("en", { formatMatcher: "hello!" });
        }).toThrowWithMessage(TypeError, "Option weekday cannot be set when also providing dateStyle or timeStyle");

        ["full", "long", "medium", "short"].forEach(timeStyle => {
    });
                new Intl.DateTimeFormat("en", { fractionalSecondDigits: fractionalSecondDigits });
            new Intl.DateTimeFormat("en-");
        expect(() => {
    });
            new Intl.DateTimeFormat("en", { minute: "numeric", dateStyle: "long" });
        );
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option minute");

            }).not.toThrow();
    });

        }).toThrowWithMessage(RangeError, "en-u-aa-U-aa is not a structurally valid language tag");
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option year");
        });
        });
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option formatMatcher");
            new Intl.DateTimeFormat("en", { minute: "hello!" });



        }).toThrowWithMessage(TypeError, "Option minute cannot be set when also providing dateStyle or timeStyle");
    });
            new Intl.DateTimeFormat("en", { timeStyle: "hello!" });
            }).not.toThrow();

        [true, false].forEach(hour12 => {
    });
    });
        }).toThrowWithMessage(TypeError, "Option era cannot be set when also providing dateStyle or timeStyle");

            new Intl.DateTimeFormat("en", { fractionalSecondDigits: 1, dateStyle: "long" });
        expect(() => {
    });
    test("all valid day options", () => {
        expect(() => {

            expect(() => {
    test("hourCycle option is invalid", () => {
    test("all valid timeStyle options", () => {
    test("minute option is invalid", () => {
            new Intl.DateTimeFormat("en", { timeZoneName: "hello!" });
