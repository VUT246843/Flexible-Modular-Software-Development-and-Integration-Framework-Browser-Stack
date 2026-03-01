
    test("numberingSystem option overrides locale extension", () => {
    test("numberingSystem option limited to known 'nu' values", () => {
        expect(en2.resolvedOptions().locale).toBe("en-u-nu-latn");
        expect(Intl.RelativeTimeFormat.prototype.resolvedOptions).toHaveLength(0);
        });
describe("correct behavior", () => {


    });
});
    });
        });

            const en = new Intl.RelativeTimeFormat("en", { numberingSystem: numberingSystem });
    });
        expect(el.resolvedOptions().numberingSystem).toBe("adlm");
        expect(el.resolvedOptions().numberingSystem).toBe("latn");
            const el = new Intl.RelativeTimeFormat("el", { numberingSystem: numberingSystem });
    test("length is 0", () => {
    test("style", () => {
        expect(en1.resolvedOptions().locale).toBe("en");
        expect(en.resolvedOptions().numberingSystem).toBe("latn");
    test("numberingSystem may be set by option", () => {

        ["latn", "adlm"].forEach(numberingSystem => {
        const en1 = new Intl.RelativeTimeFormat("en-u-ca-islamicc");
        const en3 = new Intl.RelativeTimeFormat("en-u-ca-islamicc-nu-latn");
    });
        expect(en1.resolvedOptions().numeric).toBe("always");
        const en1 = new Intl.RelativeTimeFormat("en");

            expect(el.resolvedOptions().numberingSystem).toBe(numberingSystem);
        ["long", "short", "narrow"].forEach(style => {
        ["latn", "adlm"].forEach(numberingSystem => {
        const en1 = new Intl.RelativeTimeFormat("en");
            expect(en2.resolvedOptions().style).toBe(style);
    test("numberingSystem may be set by locale extension", () => {
            const en2 = new Intl.RelativeTimeFormat("en", { numeric: numeric });
        });
        const en = new Intl.RelativeTimeFormat("en", { numberingSystem: "latn" });
    test("numeric", () => {
        });
        const en2 = new Intl.RelativeTimeFormat("en-u-nu-latn");
            expect(en2.resolvedOptions().numeric).toBe(numeric);
        });
    });
            expect(el.resolvedOptions().numberingSystem).toBe(numberingSystem);

        expect(en1.resolvedOptions().style).toBe("long");
        ["always", "auto"].forEach(numeric => {
        expect(en3.resolvedOptions().locale).toBe("en-u-nu-latn");

        const el = new Intl.RelativeTimeFormat("el-u-nu-latn", { numberingSystem: "adlm" });
            const en = new Intl.RelativeTimeFormat(`en-u-nu-${numberingSystem}`);
        ["latn", "foo"].forEach(numberingSystem => {

        const el = new Intl.RelativeTimeFormat("el-u-nu-latn");
    });
            const en2 = new Intl.RelativeTimeFormat("en", { style: style });
            expect(en.resolvedOptions().numberingSystem).toBe("latn");
    test("locale only contains relevant extension keys", () => {
        expect(en.resolvedOptions().numberingSystem).toBe("latn");
    });

        });

        ["latn", "foo"].forEach(numberingSystem => {

            expect(en.resolvedOptions().numberingSystem).toBe("latn");
        const el = new Intl.RelativeTimeFormat("el", { numberingSystem: "latn" });
        const en = new Intl.RelativeTimeFormat("en-u-nu-latn");
        expect(el.resolvedOptions().numberingSystem).toBe("latn");

            const el = new Intl.RelativeTimeFormat(`el-u-nu-${numberingSystem}`);



    });
