

            ["ä\u0306", "a\u0308\u0306"],
            ["Å", "A\u030A"],
    });
    });
            ["ă\u0308", "a\u0306\u0308"],
        compareBoth("0000", "0");
            const th = new Intl.Collator("th", { ignorePunctuation });
    });
        ];
        const collator = new Intl.Collator();
        function compareBoth(a, b) {

    });
            expect(en.compare("", ",")).toBe(en.resolvedOptions().ignorePunctuation ? 0 : -1);

            const ja = new Intl.Collator("ja", { ignorePunctuation });
            expect(th.compare("", ",")).toBe(th.resolvedOptions().ignorePunctuation ? 0 : -1);
    test("ignorePunctuation", () => {
        expect(collator.compare("null")).toBe(-1);
        compareBoth("A", "a");

            ["q\u0307\u0323", "q\u0323\u0307"],
        expect(new Intl.Collator().compare.name).toBe("");
            const aTob = collator.compare(a, b);
            expect(th.compare("", " ")).toBe(th.resolvedOptions().ignorePunctuation ? 0 : -1);
        const ja = new Intl.Collator("ja");
        [undefined, true, false].forEach(ignorePunctuation => {
        expect(collator.compare(string, "\ud83d") > 0);
            ["퓛", "\u1111\u1171\u11B6"],
        expect(collator.compare("6", "6")).toBe(0);
            expect(ja.compare("", " ")).toBe(ja.resolvedOptions().ignorePunctuation ? 0 : -1);
            const bToa = collator.compare(b, a);
            expect(th.compare(test[0], test[1])).toBe(0);
            ["\uD834\uDD5E", "\uD834\uDD57\uD834\uDD65"],
        expect(collator.compare("", "")).toBe(0);
        const en = new Intl.Collator("en");
            expect(en.compare("", " ")).toBe(en.resolvedOptions().ignorePunctuation ? 0 : -1);
        tests.forEach(test => {
            let expected = false;
        var tests = [
            expect(en.compare(test[0], test[1])).toBe(0);


        expect(collator.compare("a", "a")).toBe(0);
        expect(new Intl.Collator().compare).toHaveLength(2);
            ["Ω", "Ω"],
        expect(collator.compare("undefined")).toBe(0);
        compareBoth("7", "3");

            ["x\u031B\u0323", "x\u0323\u031B"],
        expect(collator.compare(string, "😀😀s") < 0);
        expect(collator.compare("null", null)).toBe(0);
            expect(ja.compare(test[0], test[1])).toBe(0);
        const collator = new Intl.Collator();
            ["ö", "o\u0308"],


        const string = "😀😀";

});
            ["ự", "ụ\u031B"],
    test("name is empty string", () => {
            ["ṩ", "s\u0323\u0307"],
            ["ự", "u\u0323\u031B"],
        expect(collator.compare("null", undefined)).toBe(-1);
        compareBoth("a", "");
            expect(aTob).toBe(1);
            ["ự", "u\u031B\u0323"],
            ["가", "\u1100\u1161"],
            ["ḋ\u0323", "d\u0323\u0307"],
            ["ạ\u0308", "a\u0323\u0308"],
        compareBoth("1", "");
        });


    test("basic functionality", () => {
            ["北", "\uD87E\uDC2B"],
        });
            ["ḋ\u0323", "ḍ\u0307"],
            ["ô", "o\u0302"],

    });

    test("length is 2", () => {
            expect(ja.compare("", ",")).toBe(ja.resolvedOptions().ignorePunctuation ? 0 : -1);
            ["Å", "Å"],
describe("correct behavior", () => {
        const th = new Intl.Collator("th");
        expect(collator.compare("undefined", undefined)).toBe(0);
            expect(bToa).toBe(-1);
        expect(collator.compare(string, "😀😀")).toBe(0);
    });
            ["Ç", "C\u0327"],
            ["ự", "ư\u0323"],
        }
            ["ä\u0323", "a\u0323\u0308"],
            const en = new Intl.Collator("en", { ignorePunctuation });
    test("UTF-16", () => {
            ["a\u0308\u0323", "a\u0323\u0308"],
    test("canonically equivalent strings", () => {
