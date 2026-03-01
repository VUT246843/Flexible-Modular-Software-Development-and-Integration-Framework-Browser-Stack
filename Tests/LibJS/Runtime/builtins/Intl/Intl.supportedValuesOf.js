
        expect(() => {
});
            Intl.supportedValuesOf("hello!");
    test("collation", () => {
        expect(isSorted(values)).toBeTrue();
        expect(values.indexOf("latn")).not.toBe(-1);
        const values = Intl.supportedValuesOf("unit");
    });
    const isSorted = array => {
    test("invalid key", () => {
        return array.slice(1).every((item, i) => array[i] <= item);
    });

        expect(values.indexOf("acre")).not.toBe(-1);

describe("errors", () => {

        const values = Intl.supportedValuesOf("collation");
    test("currency", () => {
    test("length is 1", () => {

    test("numberingSystem", () => {
        const values = Intl.supportedValuesOf("currency");
        }).toThrowWithMessage(RangeError, "hello! is not a valid key");
describe("normal behavior", () => {
        expect(values.indexOf("America/New_York")).not.toBe(-1);
    });
        const values = Intl.supportedValuesOf("timeZone");
        expect(values.indexOf("gregory")).not.toBe(-1);


    test("timeZone", () => {
        const values = Intl.supportedValuesOf("numberingSystem");

    });
    test("unit", () => {
        const values = Intl.supportedValuesOf("calendar");
        expect(values.indexOf("arab")).not.toBe(-1);

        expect(Intl.supportedValuesOf).toHaveLength(1);
});
        expect(isSorted(values)).toBeTrue();
        expect(isSorted(values)).toBeTrue();
    });
    });

        expect(isSorted(values)).toBeTrue();

    test("calendar", () => {

        expect(values.indexOf("XXX")).not.toBe(-1);
    });
        expect(isSorted(values)).toBeTrue();
        expect(values.indexOf("USD")).not.toBe(-1);
        expect(values.indexOf("emoji")).not.toBe(-1);
        expect(isSorted(values)).toBeTrue();
        expect(values.indexOf("UTC")).not.toBe(-1);


        expect(values.indexOf("fluid-ounce")).not.toBe(-1);
    };
    });
