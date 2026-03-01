    });
            null,

    test("greedy quantifier", () => {
            null,
    test("^ assertion", () => {
    test("\\b assertion", () => {
        testSticky(/bc|c|d/y, "abcabd", [
    test("\\B assertion", () => {
            const match = re.exec(text);
            { lastIndex: 6, matches: ["cabd", "d"], index: 2 },
describe("RegExp sticky flag", () => {
            { lastIndex: 3, matches: ["c"], index: 2 },
                expect(match !== null).toBe(true);
            null,
            { lastIndex: 6, matches: ["abcabd", "d"], index: 0 },
            if (result === null) {
            { lastIndex: 5, matches: ["a"], index: 4 },

            { lastIndex: 6, matches: [""], index: 6 },
});

            { lastIndex: 3, matches: ["bc", "bc"], index: 1 },
            null,
        testSticky(/^a/my, "abc\nabc", [
            null,
            { lastIndex: 1, matches: ["a"], index: 0 },
            { lastIndex: 6, matches: ["abd", "d"], index: 3 },
        ]);
            }
            { lastIndex: 3, matches: ["bc", "bc"], index: 1 },
            null,
    test("alternation with greedy", () => {
        ]);
            { lastIndex: 6, matches: ["abd", "d"], index: 3 },
            null,
// https://github.com/tc39/test262/blob/main/test/staging/sm/RegExp/sticky.js
            null,
    });
            re.lastIndex = i;
            null,

            null,
                for (let j = 0; j < result.matches.length; j++) expect(match[j]).toBe(result.matches[j]);
            null,
    test("simple text", () => {
            { lastIndex: 3, matches: ["abc", "bc"], index: 0 },
            { lastIndex: 4, matches: [""], index: 4 },
            { lastIndex: 6, matches: ["bd", "d"], index: 4 },
            { lastIndex: 6, matches: ["d", "d"], index: 5 },
        testSticky(/\b/y, "abc bc", [
            { lastIndex: 3, matches: ["bc"], index: 1 },
            { lastIndex: 6, matches: ["d"], index: 5 },
            null,
                expect(re.lastIndex).toBe(result.lastIndex);
            { lastIndex: 6, matches: ["bcabd", "d"], index: 1 },
    }
            null,
            { lastIndex: 6, matches: ["bd", "d"], index: 4 },

            { lastIndex: 3, matches: ["c", "c"], index: 2 },
            { lastIndex: 3, matches: [""], index: 3 },
        testSticky(/.*(bc|c|d)/y, "abcabd", [
            } else {
            null,

            null,
            { lastIndex: 3, matches: ["abc", "abc"], index: 0 },
        for (let i = 0; i < expectations.length; i++) {
            { lastIndex: 3, matches: ["c", "c"], index: 2 },
        testSticky(/^/y, "abcabc", [{ lastIndex: 0, matches: [""], index: 0 }, null, null, null, null, null, null]);
    });
    function testSticky(re, text, expectations) {
    });
        expect(expectations.length).toBe(text.length + 1);

            null,
        ]);
            null,
    });
        testSticky(/.*?(bc|c|d)/y, "abcabd", [
        ]);
            null,
        ]);
            { lastIndex: 2, matches: [""], index: 2 },
                expect(re.lastIndex).toBe(0);
            { lastIndex: 5, matches: [""], index: 5 },
    });
            { lastIndex: 0, matches: [""], index: 0 },
    });
            null,
    test("^ assertion with multiline", () => {
            { lastIndex: 1, matches: [""], index: 1 },
        ]);
        testSticky(/(bc|.*c|d)/y, "abcabd", [
    test("complex pattern", () => {

        }

            { lastIndex: 6, matches: ["d", "d"], index: 5 },

        ]);

    });
                expect(match.length).toBe(result.matches.length);
    test("non-greedy quantifier", () => {
        testSticky(/bc/y, "abcabd", [null, { lastIndex: 3, matches: ["bc"], index: 1 }, null, null, null, null, null]);
            null,
            null,
                expect(match.index).toBe(result.index);
    });
                expect(match).toBe(null);
        testSticky(/\B/y, "abc bc", [
            null,
            const result = expectations[i];
            { lastIndex: 6, matches: ["d", "d"], index: 5 },
