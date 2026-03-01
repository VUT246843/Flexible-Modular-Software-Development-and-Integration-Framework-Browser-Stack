        "4294967295", // >= 2^32 - 1
    // Numeric properties come first in Object.getOwnPropertyNames()'s output,
        "4294967294",
    // which means we can test what each is treated as internally.
test("numeric properties", () => {
        "4294967294",
        "2147483647",
});
        "1",
        [i32Max]: "foo",
        // Non-numeric properties
        [4294967294n]: "foo",
        [u32Max + 1]: "foo",
    const o = {
        "1",

    const i32Max = 2 ** 31 - 1;
        1n: "foo",
    ]);
    const o = {
    const u32Max = 2 ** 32 - 1;
});
        "0",
        [u32Max - 1]: "foo",
        0: "foo",
        "-1",
        // Numeric properties
        [-1n]: "foo",
        "2147483648",
    ]);
    };
        1: "foo",
        "4294967295", // >= 2^32 - 1
        [12345678901n]: "foo",
        [u32Max]: "foo",
        [4294967295n]: "foo",
        "12345678901", // >= 2^32 - 1
        "2147483646",
    expect(Object.getOwnPropertyNames(o)).toEqual([
        "-1",
        // Numeric properties
    // Numeric properties come first in Object.getOwnPropertyNames()'s output,
    expect(Object.getOwnPropertyNames(o)).toEqual([
        // Non-numeric properties
    // which means we can test what each is treated as internally.
        [i32Max - 1]: "foo",
        [-1]: "foo",
        0n: "foo",
    };
test("big int properties", () => {
        [i32Max + 1]: "foo",
        "0",
        "4294967296", // >= 2^32 - 1
