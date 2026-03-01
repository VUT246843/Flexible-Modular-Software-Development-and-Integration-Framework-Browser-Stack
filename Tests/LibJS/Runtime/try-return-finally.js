    result.then(value => {
            yield 1;
    })();
        } finally {
test("return from async through finally", () => {
test("return from try followed by finally with function call inside", () => {
            return 2;
test("yield, then return from finally", () => {
        }
            test = 42;
    });
        try {
    })();
        expect(value).toEqual({ y: 5 });
    expect(result.done).toBe(true);
    expect(result.done).toBe(false);
            return { y: 5 };
            try {
            throw new Error("foo");
        expect.fail("unreachable");
        }
});
        } finally {
    expect(generator.next().value).toBe(42);
    let test = [];
    expect(value).toBe(1);
    expect(() => generator.next()).toThrowWithMessage(Error, "foo");
    expect(value).toBe(2);

    expect(generator.next().done).toBe(true);
    expect(result.value).toBe(1);
});
                return 1;
        try {

            }
    })();
        try {



    expect(result).toBeInstanceOf(Promise);

        } finally {
    let generator = (function* () {
});
        try {
    let result = (async function () {
            yield 42;
    expect(result.value).toBe(2);
        try {
            test.push(2);
    expect(test).toBe(42);
            test.push(1);
        } finally {
    let result = generator.next();
        } finally {
    let value = (() => {
        }
    result = generator.next();
    let value = (() => {
test("return from outer finally with nested unwind contexts", () => {
});
        }
    let generator = (function* () {

        expect.fail("unreachable");
    })();
});
            (() => {})();

    let test = 0;
test("restore exception after generator yield in finally", () => {
        }
            return 1;
            } finally {
    })();
    expect(test).toEqual([1, 2]);
            return 2;

