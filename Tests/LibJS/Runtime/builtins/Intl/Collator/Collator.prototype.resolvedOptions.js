        expect(el.resolvedOptions().locale).toBe("el");
    });


            const en = Intl.Collator(`en-u-kf-${caseFirst}`);
    });

        expect(en1.resolvedOptions().locale).toBe("en");
    test("numeric may be set by locale extension", () => {
        const en1 = new Intl.Collator("en");
        ["base", "accent", "case", "variant"].forEach(sensitivity => {
        expect(el.resolvedOptions().collation).toBe("default");
    test("caseFirst may be set by locale extension", () => {
        ["sort", "search"].forEach(usage => {

        const el = new Intl.Collator("el-u-kn", { numeric: false });
        expect(en3.resolvedOptions().locale).toBe("en-u-kf-upper");
        expect(en1.resolvedOptions().collation).toBe("default");
        const en1 = new Intl.Collator("en");
        expect(en2.resolvedOptions().locale).toBe("en");

        const en1 = new Intl.Collator("en");
});

        expect(Intl.Collator.prototype.resolvedOptions).toHaveLength(0);
            expect(en2.resolvedOptions().ignorePunctuation).toBe(ignorePunctuation);
        const en2 = new Intl.Collator("en-u-co-phonebk", { collation: "pinyin" });
        expect(en2.resolvedOptions().collation).toBe("default");
    test("sensitivity", () => {

    });
    test("caseFirst option limited to known 'kf' values", () => {
        expect(el.resolvedOptions().caseFirst).toBe("lower");
        const el = new Intl.Collator("el", { collation: "foo" });
        const el = Intl.Collator("el-u-kf-upper", { caseFirst: "lower" });

        const en3 = new Intl.Collator("en-u-ca-islamicc-kf-upper");
        expect(en.resolvedOptions().caseFirst).toBe("upper");
        const en = new Intl.Collator("en-u-kn");

    test("numeric option limited to known 'kn' values", () => {
        });
        expect(el.resolvedOptions().numeric).toBeFalse();
        expect(de.resolvedOptions().collation).toBe("phonebk");
        });
    test("length is 0", () => {

            const en3 = new Intl.Collator("en", { sensitivity: sensitivity });
        const en1 = new Intl.Collator("en");
        expect(en.resolvedOptions().numeric).toBeTrue();
describe("correct behavior", () => {


        expect(en1.resolvedOptions().ignorePunctuation).toBeFalse();
        });
            expect(en2.resolvedOptions().usage).toBe(usage);
    });


        const ar = Intl.Collator("ar-u-kf-false");

        expect(en1.resolvedOptions().locale).toBe("en");
        ["false", "foo"].forEach(numeric => {
            expect(el.resolvedOptions().numeric).toBeFalse();
        const en1 = new Intl.Collator("en-u-ca-islamicc");

    });
        expect(el.resolvedOptions().caseFirst).toBe("lower");
            expect(el.resolvedOptions().caseFirst).toBe("false");
        const th1 = new Intl.Collator("th");
    test("collation", () => {
        expect(de.resolvedOptions().locale).toBe("de-u-co-phonebk");
    });

            const el = new Intl.Collator(`el-u-kn-${numeric}`);
    test("numeric option overrides locale extension", () => {
        });

    test("usage", () => {
        expect(en2.resolvedOptions().locale).toBe("en-u-kf-upper");
            const en2 = new Intl.Collator("en", { usage: usage });
        const en = Intl.Collator("en-u-kf-upper");
        expect(ar.resolvedOptions().caseFirst).toBe("false");
    });
        const en2 = new Intl.Collator("en-u-kf-upper");
        expect(en1.resolvedOptions().sensitivity).toBe("variant");
        [true, false].forEach(ignorePunctuation => {
        ["false", "foo"].forEach(numeric => {
            expect(en3.resolvedOptions().sensitivity).toBe(sensitivity);
            const en = new Intl.Collator(`en-u-kn-${numeric}`);
    test("ignorePunctuation", () => {
    });
        const de = new Intl.Collator("de-u-co-phonebk", { collation: "pinyin" });
            expect(th2.resolvedOptions().ignorePunctuation).toBe(ignorePunctuation);

    });
        });
    });
        expect(en1.resolvedOptions().usage).toBe("sort");
        });
    });

        ["false", "foo"].forEach(caseFirst => {
            expect(en.resolvedOptions().numeric).toBeFalse();
    });
        const el = new Intl.Collator("el-u-kn-false");
        expect(th1.resolvedOptions().ignorePunctuation).toBeTrue();
            expect(en.resolvedOptions().caseFirst).toBe("false");
        const el = Intl.Collator("el-u-kf-lower");

            const th2 = new Intl.Collator("th", { ignorePunctuation: ignorePunctuation });
        ["false", "foo"].forEach(caseFirst => {

        });

    test("locale only contains relevant extension keys", () => {

    test("caseFirst option overrides locale extension", () => {
        const en2 = new Intl.Collator("en", { usage: "search" });

        expect(en2.resolvedOptions().sensitivity).toBe("variant");
            const en2 = new Intl.Collator("en", { ignorePunctuation: ignorePunctuation });


            const el = Intl.Collator(`el-u-kf-${caseFirst}`);
        expect(el.resolvedOptions().numeric).toBeFalse();
