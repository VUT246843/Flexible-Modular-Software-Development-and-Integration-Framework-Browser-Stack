    test("name is AggregateError", () => {
        expect(new AggregateError(errors).errors).not.toBe(errors);

        expect(Object.getPrototypeOf(AggregateError.prototype)).toBe(Error.prototype);
                        }
        expect(error.cause).toBe(cause);
        const errors = [1, 2, 3];
            });
        expect(() => {
        }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
    test("length is 2", () => {
                },
});
        expect(new AggregateError([]).toString()).toBe("AggregateError");
        ).toEqual(errors);
            new AggregateError({
                }),
    });
describe("errors", () => {

                        if (i < 3) {
                    next() {

                    throw Error("oops!");
describe("normal behavior", () => {
    test("Prototype of AggregateError.prototype is Error.prototype", () => {
        const cause = new Error();
        expect(AggregateError.name).toBe("AggregateError");
        expect(new AggregateError([])).toBeInstanceOf(AggregateError);
    test("basic functionality", () => {
        const error = new AggregateError([], "test", { cause });
                        return { value: null, done: true };

                [Symbol.iterator]: (i = 0) => ({
    test("@@iterator throws", () => {
});
                    },
    test("supports options object with cause", () => {
        expect(() => {
                            i++;
                [Symbol.iterator]() {
    test("Prototype of the AggregateError constructor is the Error constructor", () => {

        expect(AggregateError([])).toBeInstanceOf(AggregateError);
        expect(
        expect(new AggregateError(errors).errors).toEqual(errors);
        expect(new AggregateError([]).hasOwnProperty("errors")).toBeTrue();
                            return { value: i };
        expect(new AggregateError([], "Foo").toString()).toBe("AggregateError: Foo");
    });

            new AggregateError({
    });
    });

            }).errors
        }).toThrowWithMessage(Error, "oops!");
    });
    });
    });
            new AggregateError();
        expect(error.hasOwnProperty("cause")).toBeTrue();
    });
        expect(AggregateError).toHaveLength(2);
        expect(Object.getPrototypeOf(AggregateError)).toBe(Error);
    test("first argument must be coercible to object", () => {
