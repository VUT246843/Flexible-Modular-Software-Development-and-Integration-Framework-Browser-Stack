        const sinceDuration = dateOne.since(dateTwo);

        expect(sinceDuration.nanoseconds).toBe(0);
        expect(sinceDuration.months).toBe(0);
            expect(result.months).toBe(0);
        const dateTwo = new Temporal.PlainDate(2022, 12, 25);

        expect(sinceDuration.seconds).toBe(0);

            const negativePluralResult = dateOne.since(dateTwo, pluralOptions);
                const singularSmallestPluralDisallowedOptions = {
            const positiveSingularResult = dateTwo.since(dateOne, singularOptions);
        expect(sinceDuration.microseconds).toBe(0);
                    RangeError,
                const pluralSmallestPluralDisallowedOptions = {

        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDate");
                );
                dateOne.since(dateTwo, singularLargestUnitOptions);
});
        expect(sinceDuration.months).toBe(0);


        }

        expect(sinceDuration.days).toBe(406);
        // smallestUnit -> disallowed largestUnits, see validate_temporal_unit_range
                }).toThrowWithMessage(
            const negativeSingularResult = dateOne.since(dateTwo, singularOptions);

            // Positive direction
            for (const disallowedUnit of disallowedLargestUnits) {
            ["day", { days: 406 }],

                    `Invalid unit range, ${smallestUnit} is larger than ${disallowedUnit}`
            dateOneWithCalendar.since(dateTwoWithCalendar);
        const dateOne = new Temporal.PlainDate(2021, 11, 14);
                expect(() => {

        const sinceDuration = dateTwo.since("2021-11-14");

            expect(result.days).toBe(0);
            for (const property of propertiesToCheck)
        expect(sinceDuration.nanoseconds).toBe(0);

        for (const [smallestUnit, disallowedLargestUnits] of invalidRanges) {
        expect(sinceDuration.years).toBe(0);
        expect(sinceDuration.seconds).toBe(0);
describe("errors", () => {
    });
                );
        const equalDateTwo = new Temporal.PlainDate(1, 1, 1);
            }).toThrowWithMessage(RangeError, `${smallestUnit} is not a valid value for option smallestUnit`);
                };
    });

    test("disallowed units", () => {
        ];
            ["month", { months: 13, days: 11 }],
    });
                expect(() => {
                    RangeError,
            expect(result.milliseconds).toBe(0);
            expect(result.seconds).toBe(0);
        const disallowedUnits = ["hour", "minute", "second", "millisecond", "microsecond", "nanosecond"];
                const pluralDisallowedUnit = `${disallowedUnit}s`;
        expect(sinceDuration.years).toBe(0);
                expect(() => {
            for (const property of propertiesToCheck)
            }).toThrowWithMessage(RangeError, `${smallestUnit} is not a valid value for option smallestUnit`);
        for (const [largestUnit, durationLike] of values) {
        }
                    largestUnit: disallowedUnit,
        const dateOneWithCalendar = new Temporal.PlainDate(2021, 11, 14, "iso8601");
            expect(result.microseconds).toBe(0);
            expect(result.nanoseconds).toBe(0);
        expect(Temporal.PlainDate.prototype.since).toHaveLength(1);
        expect(sinceDuration.milliseconds).toBe(0);
                expect(negativeSingularResult[property]).toBe(-durationLike[property]);
        const values = [
            ["week", ["day"]],
        expect(sinceDuration.weeks).toBe(0);
                    `Invalid unit range, ${smallestUnit} is larger than ${disallowedUnit}`
        expect(sinceDuration.minutes).toBe(0);
                    RangeError,
                    smallestUnit,
        const dateOne = new Temporal.PlainDate(2021, 11, 14);
            expect(() => {
    });
    });
describe("correct behavior", () => {
        expect(sinceDuration.hours).toBe(0);
        expect(() => {
        expect(sinceDuration.microseconds).toBe(0);
                dateOne.since(dateTwo, singularSmallestUnitOptions);
        expect(sinceDuration.hours).toBe(0);
        checkResults(equalDateOne.since(equalDateOne));
        // Note that all the "smallestUnits" are all the allowedUnits.
            expect(result.hours).toBe(0);
                }).toThrowWithMessage(
                expect(() => {
                    `Invalid unit range, ${smallestUnit} is larger than ${disallowedUnit}`
    test("PlainDate string argument", () => {
            }).toThrowWithMessage(RangeError, `${largestUnit} is not a valid value for option largestUnit`);

        }
    });
        const dateOne = new Temporal.PlainDate(2021, 11, 14);
        expect(sinceDuration.nanoseconds).toBe(0);
                const pluralSmallestSingularDisallowedOptions = {
                    smallestUnit,
        const dateTwo = new Temporal.PlainDate(2022, 12, 25);

        expect(sinceDuration.days).toBe(-406);
            ["month", ["week", "day"]],

        const sinceDuration = dateTwo.since(dateOne);
            // Negative direction
            }
        expect(sinceDuration.months).toBe(0);
                    smallestUnit: pluralSmallestUnit,
        ];
            const pluralLargestUnitOptions = { largestUnit: `${largestUnit}s` };
    test("cannot compare dates from different calendars", () => {
        };
        const dateTwo = new Temporal.PlainDate(2022, 12, 25);

                };
                    largestUnit: pluralDisallowedUnit,
            expect(() => {
    });
        const dateTwo = new Temporal.PlainDate(2022, 12, 25);
        checkResults(equalDateOne.since(equalDateTwo));
    test("equal dates", () => {
        checkResults(equalDateTwo.since(equalDateOne));
});
                    largestUnit: disallowedUnit,
                dateOne.since(dateTwo, pluralSmallestUnitOptions);
    test("length is 1", () => {
            const singularOptions = { largestUnit };
        for (const smallestUnit of disallowedUnits) {
            for (const property of propertiesToCheck)
                }).toThrowWithMessage(
                expect(negativePluralResult[property]).toBe(-durationLike[property]);
        }).toThrowWithMessage(RangeError, "Cannot compare dates from two different calendars");
        checkResults(equalDateTwo.since(equalDateTwo));
            const positivePluralResult = dateTwo.since(dateOne, pluralOptions);
        expect(sinceDuration.minutes).toBe(0);
            const propertiesToCheck = Object.keys(durationLike);

            Temporal.PlainDate.prototype.since.call("foo");
            expect(() => {
                    RangeError,
                    dateOne.since(dateTwo, pluralSmallestSingularDisallowedOptions);
                };
            const singularSmallestUnitOptions = { smallestUnit };
    test("negative direction", () => {
            const pluralSmallestUnitOptions = { smallestUnit: `${smallestUnit}s` };
        expect(sinceDuration.minutes).toBe(0);
    test("basic functionality", () => {
            ["week", { weeks: 58 }],
        expect(sinceDuration.weeks).toBe(0);
            for (const property of propertiesToCheck)
        expect(sinceDuration.days).toBe(406);
    test("invalid unit range", () => {
                );
        const dateTwo = new Temporal.PlainDate(2022, 12, 25);
    });
        const invalidRanges = [
        expect(sinceDuration.hours).toBe(0);
    });
                    `Invalid unit range, ${smallestUnit} is larger than ${disallowedUnit}`

                expect(positiveSingularResult[property]).toBe(durationLike[property]);

        }
        expect(sinceDuration.seconds).toBe(0);


        const checkResults = result => {

                const singularSmallestSingularDisallowedOptions = {
    test("this value must be a Temporal.PlainDate object", () => {


                    smallestUnit: pluralSmallestUnit,

        for (const largestUnit of disallowedUnits) {

        expect(sinceDuration.milliseconds).toBe(0);
                    dateOne.since(dateTwo, singularSmallestPluralDisallowedOptions);
                const pluralSmallestUnit = `${smallestUnit}s`;
        const equalDateOne = new Temporal.PlainDate(1, 1, 1);
                );
        const dateOne = new Temporal.PlainDate(2021, 11, 14);
    });
                    dateOne.since(dateTwo, pluralSmallestPluralDisallowedOptions);
    test("largestUnit option", () => {
                expect(positivePluralResult[property]).toBe(durationLike[property]);
                    largestUnit: pluralDisallowedUnit,
        expect(() => {
            expect(result.years).toBe(0);

                }).toThrowWithMessage(
        expect(sinceDuration.weeks).toBe(0);
            ["year", ["month", "week", "day"]],
            expect(result.weeks).toBe(0);
            const singularLargestUnitOptions = { largestUnit };
            }).toThrowWithMessage(RangeError, `${largestUnit} is not a valid value for option largestUnit`);

        const dateTwo = new Temporal.PlainDate(2022, 12, 25);
                    dateOne.since(dateTwo, singularSmallestSingularDisallowedOptions);
            expect(result.minutes).toBe(0);
                dateOne.since(dateTwo, pluralLargestUnitOptions);
        const dateOne = new Temporal.PlainDate(2021, 11, 14);
        expect(sinceDuration.years).toBe(0);
        expect(sinceDuration.milliseconds).toBe(0);
            expect(() => {


                };

            const pluralOptions = { largestUnit: `${largestUnit}s` };

            ["year", { years: 1, months: 1, days: 11 }],

        const dateTwoWithCalendar = new Temporal.PlainDate(2022, 12, 25, "gregory");
        expect(sinceDuration.microseconds).toBe(0);


