        let accessedFlags = false;
            get flags() {
                accessedFlags = true;
        let accessedGlobal = false;
                accessedGlobal = true;

    test("doesn't consider matches from before the current position", () => {
                return false;
    test("uses flags property instead of individual property lookups", () => {
            }

                accessedUnicode = true;
            get global() {
        }
});
        expect("1234\nabcdefg\n1234".match(/.*b(cd)/g)).toEqual(["abcd"]);
    });
        class RegExp1 extends RegExp {
        expect(accessedGlobal).toBeFalse();

        expect(accessedUnicode).toBeFalse();
    });
        expect(accessedFlags).toBeTrue();
describe("seek pattern with global flags", () => {
        let accessedUnicode = false;
        RegExp.prototype[Symbol.match].call(new RegExp1("foo"));
                return false;
            }
                return "g";
            get unicode() {
describe("basic functionality", () => {
});
            }
