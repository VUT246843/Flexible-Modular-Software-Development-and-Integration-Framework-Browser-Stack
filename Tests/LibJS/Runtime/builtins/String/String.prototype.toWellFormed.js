            toString: function () {
    test("valid UTF-16 strings", () => {
                toStringCalled = true;
describe("errors", () => {

        expect(toStringCalled).toBeTrue();
        expect(() => {
    test("object converted to a string", () => {
describe("basic functionality", () => {
    test("invalid UTF-16 strings", () => {
        expect("😀".slice(0, 1).toWellFormed()).toBe("\ufffd");
        };
        expect("😀".slice(1, 2).toWellFormed()).toBe("\ufffd");
    });

        expect("a\ud83da".toWellFormed()).toBe("a\ufffda");
            String.prototype.toWellFormed.call(Symbol.hasInstance);
    test("called with value that cannot be converted to a string", () => {
        expect("\ude00a".toWellFormed()).toBe("\ufffda");
        expect("a\ude00a".toWellFormed()).toBe("a\ufffda");
    });
        expect("a\ude00".toWellFormed()).toBe("a\ufffd");
        expect("\ud83d".toWellFormed()).toBe("\ufffd");

    });
        expect("abcdefghi".toWellFormed()).toBe("abcdefghi");
    test("ascii strings", () => {
        expect("a\ud83d".toWellFormed()).toBe("a\ufffd");
        let toStringCalled = false;
        expect("".toWellFormed()).toBe("");

    });
});

        }).toThrowWithMessage(TypeError, "Cannot convert symbol to string");
            },
        expect("😀".toWellFormed()).toBe("😀");
        const obj = {
        expect("\ud83d\ude00".toWellFormed()).toBe("\ud83d\ude00");
        expect("foo".toWellFormed()).toBe("foo");
        expect(String.prototype.toWellFormed.call(obj)).toBe("toString");
                return "toString";

});
    });
        expect("\ud83da".toWellFormed()).toBe("\ufffda");
        expect("\ude00".toWellFormed()).toBe("\ufffd");
