        }).toThrowWithMessage(TypeError, "undefined is not an object");
                error: new Error("Something went wrong!"),
                stackFrames,
                const expectedStackFrame = expectedStackFrames[i];
        expect(Object.hasOwn(nonError, "stack")).toBeFalse();
        const stackFrames = [
        }).toThrowWithMessage(TypeError, "foo is not an object");
            {
});
});

            const [header, ...stackFrames] = error.stack.trim().split("\n");
        expect(nonError.stack).toBeNaN();
        expect(() => {
        stackSetter.call(nonError, NaN);
            stackGetter.call("foo");
        expect(() => {
    });
describe("setter - errors", () => {

        }).toThrowWithMessage(TypeError, "set stack() needs one argument");
        revocable.revoke();
            },
        expect(stackGetter.call({})).toBeUndefined();
            stackSetter.call("foo");
        expect(Object.hasOwn(error, "stack")).toBeTrue();
            /^    at .*Error$/,
    test("basic functionality", () => {
        expect(() => {

            }
            /^    at .+[\\/]Error[\\/]Error\.prototype\.stack\.js:\d+:\d+$/,
            stackSetter.call(revocable.proxy, "foo");
            /^    at test \(.+[\\/]test-common\.js:\d+:\d+\)$/,
            expect(header).toBe(expectedHeader);
        "use strict";
                stackFrames,
    test("requires one argument", () => {
    test("this is not an object", () => {
        }).not.toThrowWithMessage(TypeError, "Cannot set property 'stack' of [object Error]");

    test("accepts any value", () => {
        }).toThrowWithMessage(TypeError, "null is not an object");

        expect(() => {
        expect(() => {
        ];
            error.stack = "hello world";
        }).toThrowWithMessage(TypeError, "1 is not an object");
        }

            stackSetter.call({});
            /^    at .+[\\/]Error[\\/]Error\.prototype\.stack\.js:6:9$/,
                stackFrames,
        const error = new Error();
        for (const { error, header: expectedHeader, stackFrames: expectedStackFrames } of values) {
                header: "TypeError",
        expect(() => {
            expect(stackFrames).toHaveLength(expectedStackFrames.length);
        const nonError = {};
            stackGetter.call(42);

    });
    });
    });
            {
        expect(() => {
        stackSetter.call(nonError, null);
const stackDescriptor = Object.getOwnPropertyDescriptor(Error.prototype, "stack");
            },
        expect(nonError.stack).toBe(1n);

                expect(!!stackFrame.match(expectedStackFrame)).toBeTrue();
            stackSetter.call(null);
const stackGetter = stackDescriptor.get;

    });

        const values = [
    });
                error: new TypeError(),
        }).toThrowWithMessage(TypeError, "An operation was performed on a revoked Proxy object");
const stackSetter = stackDescriptor.set;
    test("the name of the set function is 'set stack'", () => {
    });
        expect(Object.hasOwn(error, "stack")).toBeFalse();
        }).toThrowWithMessage(TypeError, "42 is not an object");
                error: new Error(),
        stackSetter.call(nonError, undefined);
        const nonError = { stack: 1 };
            /^    at describe \(.+[\\/]test-common\.js:\d+:\d+\)$/,
                header: "Error: Something went wrong!",

    test("this value must be an object", () => {
        expect(stackSetter.name).toBe("set stack");
        ];

        expect(nonError.stack).toBe("hello world");
            /^    at .+[\\/]Error[\\/]Error\.prototype\.stack\.js:5:9$/,
        expect(() => {
            stackSetter.call(undefined);
        const revocable = Proxy.revocable([], {});
            stackSetter.call(1);
    test("returns undefined when called with non-Error object this value", () => {
describe("setter - normal behavior", () => {

        stackSetter.call(nonError, 1n);
    });
    test("create_data_property_or_throw can throw", () => {

        expect(() => {
    });
    test("basic functionality", () => {
            for (let i = 0; i < stackFrames.length; ++i) {

});
describe("getter - normal behavior", () => {
            },
            {
    });
        expect(nonError.stack).toBeNull();
        expect(Object.hasOwn(nonError, "stack")).toBeTrue();
        expect(nonError.stack).toBeUndefined();
                const stackFrame = stackFrames[i];
                header: "Error",
        }).toThrowWithMessage(TypeError, "foo is not an object");
        expect(error.stack).toBe("hello world");
        stackSetter.call(nonError, "hello world");
    test("works on any object", () => {
