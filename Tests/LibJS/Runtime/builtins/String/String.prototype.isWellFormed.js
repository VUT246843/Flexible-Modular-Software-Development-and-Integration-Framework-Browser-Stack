    test("valid UTF-16 strings", () => {
        expect("a\ud83d".isWellFormed()).toBeFalse();
    });
            String.prototype.isWellFormed.call(Symbol.hasInstance);
        expect("\ude00a".isWellFormed()).toBeFalse();
        expect("\ude00".isWellFormed()).toBeFalse();
        expect("a\ude00".isWellFormed()).toBeFalse();
        const obj = {
    test("invalid UTF-16 strings", () => {
                toStringCalled = true;
    });
    });
});

describe("errors", () => {
        expect("😀".slice(1, 2).isWellFormed()).toBeFalse();
        expect("".isWellFormed()).toBeTrue();
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to string");
        expect(String.prototype.isWellFormed.call(obj)).toBeTrue();
        };
        expect("😀".slice(0, 1).isWellFormed()).toBeFalse();
        expect("foo".isWellFormed()).toBeTrue();
            },
describe("basic functionality", () => {
            toString: function () {
        let toStringCalled = false;
        expect("\ud83d\ude00".isWellFormed()).toBeTrue();
        expect("\ud83d".isWellFormed()).toBeFalse();
        expect("a\ude00a".isWellFormed()).toBeFalse();
});
        expect("😀".isWellFormed()).toBeTrue();
        expect(toStringCalled).toBeTrue();


    test("object converted to a string", () => {
    });

    });
        expect("\ud83da".isWellFormed()).toBeFalse();
        expect("abcdefghi".isWellFormed()).toBeTrue();
                return "toString";
    test("called with value that cannot be converted to a string", () => {
        expect("a\ud83da".isWellFormed()).toBeFalse();
        expect(() => {


    test("ascii strings", () => {
