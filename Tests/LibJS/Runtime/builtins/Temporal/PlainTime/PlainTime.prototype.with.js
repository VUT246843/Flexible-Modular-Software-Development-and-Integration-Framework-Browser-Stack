const REJECTED_CALENDAR_TYPES_THREE_ARGUMENTS = [Temporal.PlainDate, Temporal.PlainDateTime, Temporal.PlainTime];
                get timeZone() {
    });
                            throw new Error("error occurred");

            new Temporal.PlainTime().with(42);
        expect(() => {
                new Temporal.PlainTime().with({
        }).toThrowWithMessage(Error, "error occurred");
            });
describe("errors", () => {
        expect(() => {
        }).toThrowWithMessage(TypeError, "Invalid time");
    test("this value must be a Temporal.PlainTime object", () => {
        expect(() => {
                new Temporal.PlainTime().with(new typeWithCalendar(1, 1));
                    throw new Error("error occurred");
            expect(() => {
    test("argument can have a timeZone property as long as it's undefined", () => {
        expect(() => {
        expect(plainTime.hour).toBe(4);
    });
        }

    });

            expect(plainTime[property]).toBe(1);
        expect(() => {
            }).toThrowWithMessage(Error, "error occurred");
    });
        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
                },
        }).toThrowWithMessage(TypeError, "Options is not an object");
            new Temporal.PlainTime().with({
        expect(() => {
        for (const typeWithCalendar of REJECTED_CALENDAR_TYPES_THREE_ARGUMENTS) {
                });
                        throw new Error("error occurred");
        expect(() => {
    test("argument can have a calendar property as long as it's undefined", () => {
                get calendar() {
                });
        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
            new Temporal.PlainTime().with({
        expect(() => {
                        },
            });
                    },
            expect(() => {
    });
            new Temporal.PlainTime().with({
    test("error when coercing property to number", () => {
            new Temporal.PlainTime().with({
    });
        }
});
        }).toThrowWithMessage(RangeError, "a is not a valid value for option overflow");
const REJECTED_CALENDAR_TYPES_TWO_ARGUMENTS = [Temporal.PlainMonthDay, Temporal.PlainYearMonth];
            });
    test("rejects calendar types", () => {
        for (const property of PLAIN_TIME_PROPERTIES) {
    });

    });
        expect(plainTime.minute).toBe(2);
    test("argument is an invalid plain time-like object", () => {
    });
                },
            new Temporal.PlainTime().with({});
            const plainTime = new Temporal.PlainTime().with({ [property]: 1 });
    test("argument must not have a defined timeZone property", () => {
                        valueOf() {
    });
        }
            });
    test("invalid overflow option", () => {
        }).not.toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
    test("basic functionality", () => {
    test("error when getting timeZone", () => {

        for (const property of PLAIN_TIME_PROPERTIES) {
        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
            new Temporal.PlainTime().with({ hour: 1 }, { overflow: "a" });
            new Temporal.PlainTime().with({ foo: 1, bar: 2 });
            });
        }
            expect(() => {
                new Temporal.PlainTime().with({
            new Temporal.PlainTime().with("foo");
        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
    });
            }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
            }).toThrowWithMessage(RangeError, `Invalid value Infinity for time field '${property}'`);

            }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
        expect(() => {
                timeZone: undefined,
            expect(() => {
    test("error when getting calendar", () => {
        const plainTime = new Temporal.PlainTime(1, 2, 3).with({ hour: 4, foo: 5, second: 6 });
        for (const typeWithCalendar of REJECTED_CALENDAR_TYPES_TWO_ARGUMENTS) {
        expect(() => {
            });
describe("correct behavior", () => {
        }
            new Temporal.PlainTime().with({
        expect(() => {

                    throw new Error("error occurred");
    test("each property is looked up from the object", () => {
        }).toThrowWithMessage(TypeError, "Options is not an object");
                timeZone: 1,
        expect(() => {
    test("each property is coerced to number", () => {
        for (const property of PLAIN_TIME_PROPERTIES) {
            });
        }).toThrowWithMessage(Error, "error occurred");
        }

                new Temporal.PlainTime().with({ [property]: -Infinity });
    });
        for (const property of PLAIN_TIME_PROPERTIES) {
    test("length is 1", () => {
            new Temporal.PlainTime().with({
        }).not.toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainTime");
        for (const property of PLAIN_TIME_PROPERTIES) {
        expect(() => {

            new Temporal.PlainTime().with({
    test("property must be finite", () => {

        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
        expect(plainTime.second).toBe(6);
            });
    });
                calendar: undefined,
    test("options is not an object", () => {
    });
            expect(plainTime[property]).toBe(1);
    });
                calendar: null,
});

        }

        expect(() => {
    test("error when getting property", () => {
        }).toThrowWithMessage(TypeError, "Invalid time");
                    [property]: {

    test("argument is not an object", () => {

                new Temporal.PlainTime().with({ [property]: Infinity });
        expect(Temporal.PlainTime.prototype.with).toHaveLength(1);
            new Temporal.PlainTime().with({ hour: 1 }, 42);
            Temporal.PlainTime.prototype.with.call("foo");

        expect(() => {
            expect(() => {

const PLAIN_TIME_PROPERTIES = ["hour", "minute", "second", "millisecond", "microsecond", "nanosecond"];
                timeZone: null,
            expect(() => {

                calendar: 1,
            }).toThrowWithMessage(RangeError, `Invalid value -Infinity for time field '${property}'`);
            const plainTime = new Temporal.PlainTime().with({ [property]: "1" });
                    },
                    get [property]() {
    });

    test("argument must not have a defined calendar property", () => {
        expect(() => {
    });

    });
                new Temporal.PlainTime().with(new typeWithCalendar(1, 1, 1));


            }).toThrowWithMessage(Error, "error occurred");
            new Temporal.PlainTime().with({
    });

            new Temporal.PlainTime().with({ hour: 1 }, "foo");
        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
