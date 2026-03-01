        expect(arrayTwo.every((value, index, arr) => index > 0)).toBeFalse();
    });
        expect(
});
    test("elements past the initial array size are ignored", () => {


        expect(arrayTwo.every(value => value >= 0 && value < 4)).toBeTrue();

        expect(arrayTwo.every(value => typeof value === "number")).toBeFalse();
            })
        expect(arrayOne.every(value => value === "serenity")).toBeFalse();
    });
        expect(arrayOne.every((value, index, arr) => index < 2)).toBeTrue();
        expect(arrayOne.every(value => value === "hello")).toBeFalse();
        expect(arrayTwo.every(value => value > 0)).toBeFalse();

        expect(arrayTwo.every(value => arrayTwo.pop())).toBeTrue();

    expect(Array.prototype.every).toHaveLength(1);
describe("errors", () => {
        }).toThrowWithMessage(TypeError, "undefined is not a function");

                arr.push(6);
        expect(arrayOne.every(value => arrayOne.pop())).toBeTrue();
});

        expect(arrayOne.every(value => typeof value === "string")).toBeFalse();
        expect([].every(value => value === 1)).toBeTrue();
});
    test("empty array", () => {
        expect(["", "hello", "friends", "serenity"].every(value => value.length >= 0)).toBeTrue();
test("length is 1", () => {
        ).toBeTrue();
    });
        expect(arrayTwo.every((value, index, arr) => index >= 0)).toBeTrue();
                return value <= 5;
            array.every((value, index, arr) => {
    });
        expect(() => {
describe("normal behavior", () => {
        var array = [1, 2, 3, 4, 5];

    test("callback must be a function", () => {
        var arrayTwo = [true, false, 1, 2, 3, "3"];
            [].every(undefined);
        var arrayOne = ["serenity", { test: "serenity" }];
    test("basic functionality", () => {
        expect(arrayTwo.every(value => typeof value !== "string")).toBeFalse();
