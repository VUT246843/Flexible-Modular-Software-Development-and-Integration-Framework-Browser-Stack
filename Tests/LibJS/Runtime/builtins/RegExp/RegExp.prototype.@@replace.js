});

        let accessedUnicode = false;
        expect(accessedUnicode).toBeFalse();
        expect(accessedGlobal).toBeFalse();
                return false;
                accessedGlobal = true;
    test("uses flags property instead of individual property lookups", () => {
        class RegExp1 extends RegExp {
        expect(accessedFlags).toBeTrue();
                accessedFlags = true;
        let accessedGlobal = false;
describe("basic functionality", () => {
                return "g";
    });
            get global() {
                accessedUnicode = true;
            }
            get unicode() {
        let accessedFlags = false;
        }
            }
            }
            get flags() {
                return false;
        RegExp.prototype[Symbol.replace].call(new RegExp1("foo"));

