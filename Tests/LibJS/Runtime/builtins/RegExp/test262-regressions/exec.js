        expect(r.exec("sdfs")).toBe(null);
        expect(called).toBe(true);
                        return "ba";
                    throw 17;
                toString: null,
            index: 0,
    });
            index: 2,
    test("exec called on non-RegExp throws TypeError", () => {
        expect(() => {

        expect(called).toBe(true);
        }).toThrow(TypeError);
            valueOf: function () {
        r = /abc/;
        expect(res).toBe(null);
    });
        r.lastIndex = -5;
        let r = /abc/;
            input: "abc-------abc",
                },
        let obj = (r.lastIndex = {
        }).toThrow(TypeError);
        r.lastIndex = 2;
        let called = false;
            exec.call([]);
        const indexArray = obj.indexArray;
                valueOf: function () {
                    toString: function () {

            input: "abc-------abc",
        expect(() => {
        const exec = RegExp.prototype.exec;

        expect(() => {
            lastIndex: -5,

});
                    called = true;
        expect(res).toBe(null);

            exec.call({});
        expect(res.index).toBe(index);
            ],
        let r = /a/;
        }).toThrow(TypeError);
    });
    }
        }).toThrow(TypeError);
                throw new TypeError();

            },
        }).toThrow(TypeError);
                toString: null,

            valueOf: function () {
        checkExec("/abc/ take one", r, ["abc-------abc"], {
    });
        expect(() => {
        r.lastIndex = {
            },
        checkExec("/abc/g", r, ["00abc"], { lastIndex: 5, index: 2, input: "00abc", indexArray: ["abc"] });
        checkExec(
        }).toThrow(TypeError);
    function checkExec(description, regex, args, obj) {
        r = /a(b)c/g;
        r = /abc/g;
describe("RegExp.prototype.exec", () => {

                    },
                    expect(called).toBe(false);
        r.lastIndex = -17;
                return 5;
        checkExec("/abc()?/ with lastIndex -5", r, ["abc-------abc"], {
        );
            exec.call(5);
        expect(Array.isArray(res)).toBe(true);
        }).toThrow(TypeError);
            indexArray: ["abc", undefined],
        let r = /b/;
            "/a/",

        r = /abc/g;
            r.exec({
        r.lastIndex = 2;
        expect(() => {
        expect(r.lastIndex).toBe(obj);
            lastIndex: 5,
        expect(called).toBe(true);
    test("exec converts string argument with ToString", () => {
    test("exec ignores lastIndex for non-global regexps", () => {
        called = false;
        });

            lastIndex: obj,
        called = false;
        expect(res.length).toBe(indexArray.length);
        expect(() => {
        const index = obj.index;

            exec.call(true);
        let r = /abc()?/;
                valueOf: function () {
            [
            r.exec("foopy");
        expect(r.lastIndex).toBe(0);
    });
        const input = obj.input;
            exec.call();
                {
        for (let i = 0, sz = indexArray.length; i < sz; i++) expect(res[i]).toBe(indexArray[i]);
        }).toThrow();
        expect(() => {
            indexArray: ["abc"],
        const res = regex.exec.apply(regex, args);
// https://github.com/tc39/test262/blob/main/test/staging/sm/RegExp/exec.js
        expect(r.lastIndex).toBe(0);
        res = r.exec("cdefg");
            valueOf: function () {
        }).toThrow();
    test("exec updates lastIndex for global regexps", () => {
        });

        expect(regex.lastIndex).toBe(lastIndex);

        expect(r.lastIndex).toBe(-17);
            lastIndex: obj,

            });
    });

        r.lastIndex = { valueOf: {}, toString: {} };
    test("exec handles negative lastIndex", () => {
            r.exec({
        expect(() => {
            indexArray: ["abc", "b"],

        expect(() => {
        let obj = {
                    throw 17;
            },
                    called = true;
            exec.call("");
        r.lastIndex = -42;
            exec.call(Object.create(RegExp.prototype));
                },
        };
        let res = r.exec("cdefg");
        expect(() => {
        }).toThrow(TypeError);
            r.exec("foopy");
        }).toThrow(TypeError);

        expect(() => {
            index: 0,
        };
        expect(() => {
            input: "00abcd",

            exec.call(null);

        }).toThrow(TypeError);
            { lastIndex: 0, index: 1, input: "ba", indexArray: ["a"] }
        const lastIndex = obj.lastIndex;
        }).toThrow(TypeError);
        expect(res.input).toBe(input);
        });
                },
            });
        expect(r.lastIndex).toBe(0);
            input: "abc-------abc",
        expect(() => {
        r.lastIndex = obj;
        checkExec("/a(b)c/g take two", r, ["00abcd"], {
            r,
        checkExec("/abc/ take two", r, ["abc-------abc"], {
        });
            indexArray: ["abc"],
            exec.call(Object.create(/a/));
    test("exec ToInteger conversion on lastIndex throws", () => {
        r.lastIndex = 17;
        let r = /abc/g;
                expect().fail("shouldn't have been called");
        });
            index: 0,
                        called = true;
