

        const en3 = new Intl.Segmenter("en-u-ca-islamicc-nu-latn");

        expect(en1.resolvedOptions().locale).toBe("en");
    test("locale only contains relevant extension keys", () => {
        const en2 = new Intl.Segmenter("en-u-nu-latn");

        expect(en3.resolvedOptions().locale).toBe("en");
        });
    test("granularity", () => {
});
        const en1 = new Intl.Segmenter("en-u-ca-islamicc");
    });
    });
    });
    test("length is 0", () => {
        expect(en1.resolvedOptions().granularity).toBe("grapheme");
            const en2 = new Intl.Segmenter("en", { granularity: granularity });
        ["grapheme", "word", "sentence"].forEach(granularity => {
        expect(en2.resolvedOptions().locale).toBe("en");
            expect(en2.resolvedOptions().granularity).toBe(granularity);
        expect(Intl.Segmenter.prototype.resolvedOptions).toHaveLength(0);

        const en1 = new Intl.Segmenter("en");
describe("correct behavior", () => {
