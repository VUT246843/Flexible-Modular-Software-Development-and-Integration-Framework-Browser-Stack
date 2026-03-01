
        const nextTransition = zdt.getTimeZoneTransition("next");

    });
        }).toThrowWithMessage(RangeError, "invalid is not a valid value for option direction");
        // DST starts on March 8, 2020 at 2:00 AM, clocks spring forward to 3:00 AM

        expect(() => {
        // Find the first transition
        expect(transition.offset).toBe("-08:00");
        expect(beforeTransition.offset).toBe("+04:00");
        // there's a non-offset-changing transition on 1991-03-31. The getTimeZoneTransition
        expect(prevTransition).not.toBeNull();
        expect(second).not.toBeNull();
        }).toThrowWithMessage(RangeError, "backward is not a valid value for option direction");

        const nextTransition = zdt.getTimeZoneTransition({ direction: "next" });
    test("handles Europe/London transitions", () => {
        // 1990-09-30 instead.
        expect(first.toString()).toBe("2020-03-08T03:00:00-07:00[America/Los_Angeles]");
        expect(prevTransition).not.toBeNull();
        const zonedDateTime2 = new Temporal.ZonedDateTime(1627318123456789000n, "-08:00", "iso8601");
        expect(nextTransition.offset).toBe("+02:00");
        expect(prevTransition.toString()).toBe("2020-03-08T03:00:00-07:00[America/Los_Angeles]");
});

    test("invalid direction in object throws RangeError", () => {
        expect(zonedDateTime.getTimeZoneTransition("next")).toBeNull();
        expect(prevTransition.toString()).toBe("1990-09-30T02:00:00+03:00[Europe/Moscow]");
        }).toThrowWithMessage(TypeError, "Options is not an object");
    test("chaining transitions", () => {
    test("direction can be passed as object with direction property", () => {

        expect(prevTransition).not.toBeNull();

        const prevFromJustPast = justPastTransition.getTimeZoneTransition("previous");
        const justPastTransition = transition.add({ nanoseconds: 100 });
        expect(prevTransition.toString()).toBe("1960-04-24T03:00:00-06:00[America/Regina]");
        // Should find the last historical transition (DST was abolished after April 1960)
        const prevTransition = zdt.getTimeZoneTransition("previous");
        expect(nextTransition).toBeNull();

        const zdt = new Temporal.ZonedDateTime(1627318123456789000n, "America/Los_Angeles");
        const first = zdt.getTimeZoneTransition("next");
        const zdt = Temporal.ZonedDateTime.from("2020-06-15T12:00:00-07:00[America/Los_Angeles]");
    test("only returns transitions where UTC offset changes (previous)", () => {

    });
        // getTimeZoneTransition("previous") should still find that transition.
        // Verify the offset actually changed
    test("direction can be passed as string", () => {
        // this and return the next offset-changing transition on 1991-09-29 instead.
        const zdt = Temporal.ZonedDateTime.from("2020-06-15T12:00:00-06:00[America/Regina]");
        expect(() => {

        // Find the next transition from that point
        // For example, if there's a transition at exactly T, and we're at T + 100 nanoseconds,
        const prevTransition = zdt.getTimeZoneTransition("previous");
    });
        expect(prevTransition.offset).toBe("+03:00");

        const zdt = Temporal.ZonedDateTime.from("2020-06-15T12:00:00-07:00[America/Los_Angeles]");
    });


        expect(zonedDateTime2.getTimeZoneTransition("next")).toBeNull();
        expect(() => {
    test("preserves calendar from original ZonedDateTime", () => {
    });
        const zdt = Temporal.ZonedDateTime.from("2020-10-15T12:00:00-07:00[America/Los_Angeles]");
            zdt.getTimeZoneTransition("invalid");

    test("direction parameter is required", () => {
        const prevTransition = zdt.getTimeZoneTransition("previous");
            zdt.getTimeZoneTransition({ direction: "invalid" });
    test("only returns transitions where UTC offset changes (next)", () => {


        const beforeTransition = nextTransition.subtract({ nanoseconds: 1 });
    });



        const nextTransition = zdt.getTimeZoneTransition("next");
        }).toThrowWithMessage(RangeError, "forward is not a valid value for option direction");
        expect(zonedDateTime.getTimeZoneTransition("previous")).toBeNull();



        const nextTransition = zdt.getTimeZoneTransition("next");
    test("transition represents first nanosecond of new offset", () => {
    });
        expect(prevTransition).not.toBeNull();
        const zdt = Temporal.ZonedDateTime.from("2020-01-01T00:00:00-08:00[America/Los_Angeles]");
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");

    });
        expect(prevFromJustPast.epochNanoseconds).toBe(transition.epochNanoseconds);
        const zdt = Temporal.ZonedDateTime.from("2020-01-15T12:00:00-08:00[America/Los_Angeles][u-ca=gregory]");
        expect(nextTransition).not.toBeNull();
        expect(transition).not.toBeNull();
        expect(nextTransition.calendarId).toBe("gregory");
        const prevTransition = zdt.getTimeZoneTransition("previous");
        const zdt = Temporal.ZonedDateTime.from("1991-01-01T00:00:00+03:00[Europe/Moscow]");
        const zdt = Temporal.ZonedDateTime.from("2020-01-15T12:00:00-08:00[America/Los_Angeles]");
        expect(zonedDateTime.getTimeZoneTransition("previous")).toBeNull();
        // 2020-06-15 in America/Los_Angeles, after spring DST transition
        // the previous transition should be the one at T, not an earlier one.
        expect(nextTransition.toString()).toBe("2020-11-01T01:00:00-08:00[America/Los_Angeles]");
    test("returns null for offset time zones", () => {

        // Europe/Moscow has a non-offset-changing transition on 1991-03-31 (a rule change
        // DST ends on November 1, 2020 at 2:00 AM -> 1:00 AM

        }).toThrowWithMessage(TypeError, "Transition direction parameter is undefined");


        // Finding the previous transition from just past should return the same transition
    });
        expect(nextTransition.toString()).toBe("2020-11-01T01:00:00-08:00[America/Los_Angeles]");
        // The transition should be at the first nanosecond of the new offset
        expect(transition).not.toBeNull();
    test("previous transition with sub-millisecond precision", () => {
        expect(prevTransition).not.toBeNull();
        // BST ends on October 25, 2020 at 2:00 AM -> 1:00 AM GMT
        expect(justPastTransition.epochNanoseconds).toBe(transition.epochNanoseconds + 100n);
        // BST started on March 29, 2020 at 1:00 AM -> 2:00 AM
        expect(second.toString()).toBe("2020-11-01T01:00:00-08:00[America/Los_Angeles]");
        expect(third).not.toBeNull();
        expect(beforeTransition.offset).toBe("-07:00");
    });
        // Find the next transition
        expect(() => {

        expect(zonedDateTime2.getTimeZoneTransition("previous")).toBeNull();
        expect(prevTransition.toString()).toBe("2020-03-08T03:00:00-07:00[America/Los_Angeles]");

    test("this value must be a Temporal.ZonedDateTime object", () => {
    });
describe("errors", () => {
    test("null direction throws", () => {
        const prevTransition = zdt.getTimeZoneTransition("previous");
    });
describe("correct behavior", () => {

        const beforeTransition = prevTransition.subtract({ nanoseconds: 1 });
        expect(first).not.toBeNull();
    });
        expect(nextTransition).not.toBeNull();

    test("handles time zones with historical transitions only", () => {

        expect(Temporal.ZonedDateTime.prototype.getTimeZoneTransition).toHaveLength(1);
    });
});
        // America/Regina abolished DST in 1966
        const zdt = Temporal.ZonedDateTime.from("2020-06-15T12:00:00-07:00[America/Los_Angeles]");
        // Should skip 1991-03-31T02:00:00+03:00 (no offset change) and return 1990-09-30

    test("length is 1", () => {
        // Add sub-millisecond precision (100 nanoseconds past the transition)

        expect(prevTransition.toString()).toBe("2020-03-08T03:00:00-07:00[America/Los_Angeles]");
        const zdt = Temporal.ZonedDateTime.from("1991-09-29T02:00:00+02:00[Europe/Moscow]");

        expect(zonedDateTime.getTimeZoneTransition("next")).toBeNull();
        const second = first.getTimeZoneTransition("next");

        // Edge case: when at a point just past a transition with sub-millisecond precision,
    test("finds previous DST transition", () => {
        const third = second.getTimeZoneTransition("next");
            zdt.getTimeZoneTransition(undefined);
    });
    });
    test("finds next DST transition", () => {

    });
        expect(beforeTransition.offset).toBe("+03:00");

        // method should skip this and return the previous offset-changing transition on
        }).toThrowWithMessage(RangeError, "invalid is not a valid value for option direction");
        expect(prevFromJustPast).not.toBeNull();
        const nextTransition = zdt.getTimeZoneTransition("next");
    test("returns null when no more transitions in direction", () => {
        const transition = zdt.getTimeZoneTransition("next");
    });
        const zdt = Temporal.ZonedDateTime.from("2020-06-15T12:00:00-06:00[America/Regina]");
        expect(nextTransition.toString()).toBe("2020-03-08T03:00:00-07:00[America/Los_Angeles]");
        // Going backwards from the 1991-09-29 transition (where offset changed to +02:00),
        const nextTransition = zdt.getTimeZoneTransition("next");
        const zdt = new Temporal.ZonedDateTime(1627318123456789000n, "America/Los_Angeles");
        // One nanosecond before should be the old offset
        const zonedDateTime = new Temporal.ZonedDateTime(1627318123456789000n, "UTC", "iso8601");
        const nextTransition = zdt.getTimeZoneTransition("next");
            zdt.getTimeZoneTransition("backward");

    test("invalid direction string throws RangeError", () => {



            Temporal.ZonedDateTime.prototype.getTimeZoneTransition.call("foo");
    });

        const transition = zdt.getTimeZoneTransition("next");

        expect(nextTransition).not.toBeNull();
        expect(third.toString()).toBe("2021-03-14T03:00:00-07:00[America/Los_Angeles]");

            zdt.getTimeZoneTransition();
        expect(() => {
        }).toThrowWithMessage(TypeError, "Transition direction parameter is undefined");
        expect(prevTransition.toString()).toBe("2020-03-29T02:00:00+01:00[Europe/London]");
        expect(() => {
        expect(transition.toString()).toBe("2020-03-08T03:00:00-07:00[America/Los_Angeles]");
        expect(nextTransition).not.toBeNull();
        // America/Regina has past transitions but no future ones
        // DST started on March 8, 2020 at 2:00 AM -> 3:00 AM
        const zdt = Temporal.ZonedDateTime.from("2020-06-15T12:00:00+01:00[Europe/London]");

        // DST ends at 2:00 AM PDT, clocks fall back to 1:00 AM PST
        expect(nextTransition.toString()).toBe("1991-09-29T02:00:00+02:00[Europe/Moscow]");
        // Before DST ends in fall
        expect(() => {
            zdt.getTimeZoneTransition("forward");

        expect(nextTransition.toString()).toBe("2020-10-25T01:00:00+00:00[Europe/London]");
    test("returns null for UTC time zone", () => {
        expect(nextTransition).not.toBeNull();
        // 2020-06-15 in Europe/London during BST (British Summer Time)
        expect(nextTransition).not.toBeNull();
        // Find the next transition from that point

            zdt.getTimeZoneTransition(null);
        const beforeTransition = transition.subtract({ nanoseconds: 1 });
        const zdt = new Temporal.ZonedDateTime(1627318123456789000n, "America/Los_Angeles");
        // Should skip 1991-03-31T02:00:00+03:00 (no offset change) and return 1991-09-29
    });

        const zdt = Temporal.ZonedDateTime.from("2020-01-01T00:00:00-08:00[America/Los_Angeles]");
        const prevTransition = zdt.getTimeZoneTransition({ direction: "previous" });

        expect(() => {
    });
        // Verify the offset actually changed
        // where the offset stayed at +03:00). The getTimeZoneTransition method should skip

        const zonedDateTime = new Temporal.ZonedDateTime(1627318123456789000n, "+05:30", "iso8601");

        const zdt = new Temporal.ZonedDateTime(1627318123456789000n, "America/Los_Angeles");
        // 2020-01-15 in America/Los_Angeles, before spring DST transition
        expect(prevTransition).not.toBeNull();
