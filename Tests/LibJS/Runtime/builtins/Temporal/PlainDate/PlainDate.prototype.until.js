                }).toThrowWithMessage(
        expect(untilDuration.minutes).toBe(0);
            expect(result.hours).toBe(0);
    });
                };
                }).toThrowWithMessage(


        const dateOne = new Temporal.PlainDate(2021, 11, 14);
                };
                }).toThrowWithMessage(
    test("equal dates", () => {
            const negativePluralResult = dateTwo.until(dateOne, pluralOptions);

        const dateOne = new Temporal.PlainDate(2021, 11, 14);
    test("length is 1", () => {
describe("correct behavior", () => {
                const pluralSmallestSingularDisallowedOptions = {
        const dateOneWithCalendar = new Temporal.PlainDate(2021, 11, 14, "iso8601");
        for (const smallestUnit of disallowedUnits) {
                    RangeError,
    });
                dateOne.until(dateTwo, singularSmallestUnitOptions);

        const disallowedUnits = ["hour", "minute", "second", "millisecond", "microsecond", "nanosecond"];
                dateOne.until(dateTwo, singularLargestUnitOptions);
                    dateOne.until(dateTwo, pluralSmallestPluralDisallowedOptions);
                    smallestUnit: pluralSmallestUnit,
            expect(() => {
                    smallestUnit: pluralSmallestUnit,
                };
    });
            const pluralLargestUnitOptions = { largestUnit: `${largestUnit}s` };

        // Note that all the "smallestUnits" are all the allowedUnits.
        expect(untilDuration.seconds).toBe(0);
        expect(Temporal.PlainDate.prototype.until).toHaveLength(1);
            ["year", { years: 1, months: 1, days: 11 }],
        }).toThrowWithMessage(RangeError, "Cannot compare dates from two different calendars");
            expect(() => {
                const pluralDisallowedUnit = `${disallowedUnit}s`;
        expect(untilDuration.months).toBe(0);
            }).toThrowWithMessage(RangeError, `${largestUnit} is not a valid value for option largestUnit`);
            }).toThrowWithMessage(RangeError, `${smallestUnit} is not a valid value for option smallestUnit`);
    test("negative direction", () => {

            expect(result.years).toBe(0);

        const dateOne = new Temporal.PlainDate(2021, 11, 14);

        expect(() => {
            const singularSmallestUnitOptions = { smallestUnit };
            expect(result.nanoseconds).toBe(0);


                    RangeError,

            dateOneWithCalendar.until(dateTwoWithCalendar);
        }
        expect(untilDuration.milliseconds).toBe(0);
                    largestUnit: disallowedUnit,
            for (const property of propertiesToCheck)
                    RangeError,

            const negativeSingularResult = dateTwo.until(dateOne, singularOptions);
            const singularLargestUnitOptions = { largestUnit };


        expect(untilDuration.hours).toBe(0);
        expect(untilDuration.milliseconds).toBe(0);
        expect(untilDuration.months).toBe(0);

        expect(untilDuration.seconds).toBe(0);
        }
            const pluralOptions = { largestUnit: `${largestUnit}s` };
            ["year", ["month", "week", "day"]],
        expect(untilDuration.microseconds).toBe(0);

    });
        const equalDateTwo = new Temporal.PlainDate(1, 1, 1);
        expect(untilDuration.nanoseconds).toBe(0);

            expect(result.days).toBe(0);
                    largestUnit: pluralDisallowedUnit,
            expect(result.months).toBe(0);
        for (const largestUnit of disallowedUnits) {
    });
                    smallestUnit,
        expect(untilDuration.nanoseconds).toBe(0);
            ["day", { days: 406 }],


describe("errors", () => {
        };
                expect(positiveSingularResult[property]).toBe(durationLike[property]);


        const untilDuration = dateTwo.until(dateOne);
        expect(untilDuration.hours).toBe(0);
            expect(result.milliseconds).toBe(0);
        const dateOne = new Temporal.PlainDate(2021, 11, 14);


        expect(untilDuration.years).toBe(0);
        expect(untilDuration.days).toBe(406);
            expect(result.seconds).toBe(0);
            // Positive direction
    test("this value must be a Temporal.PlainDate object", () => {
    });
            expect(result.weeks).toBe(0);
            const positiveSingularResult = dateOne.until(dateTwo, singularOptions);
        const dateOne = new Temporal.PlainDate(2021, 11, 14);
        expect(untilDuration.days).toBe(406);
    });
        for (const [smallestUnit, disallowedLargestUnits] of invalidRanges) {
                    `Invalid unit range, ${smallestUnit} is larger than ${disallowedUnit}`
                expect(positivePluralResult[property]).toBe(durationLike[property]);
    test("invalid unit range", () => {
        const invalidRanges = [

                    `Invalid unit range, ${smallestUnit} is larger than ${disallowedUnit}`
            for (const disallowedUnit of disallowedLargestUnits) {
        checkResults(equalDateOne.until(equalDateTwo));
        const dateTwo = new Temporal.PlainDate(2022, 12, 25);
                expect(() => {
            }).toThrowWithMessage(RangeError, `${smallestUnit} is not a valid value for option smallestUnit`);
        expect(untilDuration.microseconds).toBe(0);
                }).toThrowWithMessage(
                    dateOne.until(dateTwo, pluralSmallestSingularDisallowedOptions);
            const positivePluralResult = dateOne.until(dateTwo, pluralOptions);
                    dateOne.until(dateTwo, singularSmallestPluralDisallowedOptions);
        const dateTwo = new Temporal.PlainDate(2022, 12, 25);
        }
                expect(() => {
            expect(result.minutes).toBe(0);
        const values = [

                );
                );
        expect(untilDuration.months).toBe(0);
    });
    test("cannot compare dates from different calendars", () => {
                    smallestUnit,
            ["week", ["day"]],
        }
        checkResults(equalDateTwo.until(equalDateTwo));
            const propertiesToCheck = Object.keys(durationLike);

                dateOne.until(dateTwo, pluralSmallestUnitOptions);

            const singularOptions = { largestUnit };
        expect(untilDuration.minutes).toBe(0);
                    largestUnit: disallowedUnit,
        expect(untilDuration.weeks).toBe(0);
        const checkResults = result => {
            const pluralSmallestUnitOptions = { smallestUnit: `${smallestUnit}s` };


                expect(negativeSingularResult[property]).toBe(-durationLike[property]);
            expect(result.microseconds).toBe(0);
        expect(untilDuration.hours).toBe(0);
            for (const property of propertiesToCheck)
    test("disallowed units", () => {
                    `Invalid unit range, ${smallestUnit} is larger than ${disallowedUnit}`

            const pluralSmallestUnit = `${smallestUnit}s`;
});
            expect(() => {
                    largestUnit: pluralDisallowedUnit,
        expect(untilDuration.years).toBe(0);
            ["month", { months: 13, days: 11 }],
            for (const property of propertiesToCheck)
            // Negative direction
        const dateTwo = new Temporal.PlainDate(2022, 12, 25);
        const dateTwo = new Temporal.PlainDate(2022, 12, 25);
        // smallestUnit -> disallowed largestUnits, see validate_temporal_unit_range
        const untilDuration = dateOne.until(dateTwo);
        expect(untilDuration.microseconds).toBe(0);
                const pluralSmallestPluralDisallowedOptions = {
        expect(untilDuration.years).toBe(0);
        checkResults(equalDateOne.until(equalDateOne));
            ["week", { weeks: 58 }],

                };
        for (const [largestUnit, durationLike] of values) {
        const dateOne = new Temporal.PlainDate(2021, 11, 14);
});
    });
                const singularSmallestPluralDisallowedOptions = {
                );
                    RangeError,
        expect(untilDuration.minutes).toBe(0);
    });
        expect(untilDuration.days).toBe(-406);
            for (const property of propertiesToCheck)
            expect(() => {
                );
        checkResults(equalDateTwo.until(equalDateOne));
        expect(untilDuration.nanoseconds).toBe(0);
                dateOne.until(dateTwo, pluralLargestUnitOptions);
                expect(() => {
        const equalDateOne = new Temporal.PlainDate(1, 1, 1);
        ];
            }).toThrowWithMessage(RangeError, `${largestUnit} is not a valid value for option largestUnit`);
        const dateTwo = new Temporal.PlainDate(2022, 12, 25);
            ["month", ["week", "day"]],
        expect(() => {
        const untilDuration = dateOne.until("2022-12-25");
            Temporal.PlainDate.prototype.until.call("foo");
        expect(untilDuration.milliseconds).toBe(0);
    test("largestUnit option", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDate");


        ];
                    `Invalid unit range, ${smallestUnit} is larger than ${disallowedUnit}`

                    dateOne.until(dateTwo, singularSmallestSingularDisallowedOptions);
        const dateTwoWithCalendar = new Temporal.PlainDate(2022, 12, 25, "gregory");
    test("PlainDate string argument", () => {
        expect(untilDuration.seconds).toBe(0);

    test("basic functionality", () => {


        expect(untilDuration.weeks).toBe(0);
                const singularSmallestSingularDisallowedOptions = {
        expect(untilDuration.weeks).toBe(0);
            }
                expect(negativePluralResult[property]).toBe(-durationLike[property]);
                expect(() => {
