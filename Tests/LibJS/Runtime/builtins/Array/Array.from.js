    test("empty string, with mapFn, with thisArg", () => {
                        }
    test("shallow array copy, no mapFn", () => {
        const a = Array.from("");
            [5, 8, 1],
        expect(a instanceof Array).toBeTrue();
        expect(a instanceof Array).toBeTrue();
            },
        expect(a[1]).toBe("h1a");
        const a = Array.from("what", (n, i) => n + n + i);
        expect(b instanceof Array).toBeTrue();
        expect(a).toHaveLength(0);
        expect(a).toHaveLength(3);
        expect(b instanceof Array).toBeTrue();

        const b = Array.from([a], n => n.map(n => n + 2));
        expect(a[1]).toBe("hh1");
        expect(a instanceof Array).toBeTrue();
    });
        expect(a[0]).toBe(108);
    });
    test("empty array, with mapFn, no thisArg", () => {
        expect(a[1]).toBe(8);
            },

    });
        b[0][0] = 10;
                };
        expect(a).toHaveLength(3);
            function (n, i) {
    });
        expect(a[0]).toBe("ww0");
    });
        expect(a).toHaveLength(4);
        expect(a[2]).toBe("a");
    test("non-empty array, with mapFn, no thisArg", () => {
        };
        expect(a[0]).toBe(105);
    });
        expect(a[2]).toBe(-1);
});
        expect(a).toHaveLength(4);
            },

                    next() {
        expect(a instanceof Array).toBeTrue();
        expect(b instanceof Array).toBeTrue();
        expect(a instanceof Array).toBeTrue();
        const a = Array.from(rangeIterator(8, 10));
        expect(a[2]).toBe("aa2");
            },
        );

        expect(a[0]).toBe(7);
        expect(a instanceof Array).toBeTrue();
        expect(a).toHaveLength(0);
        expect(a instanceof Array).toBeTrue();
        expect(a[1]).toBe(107);
                return {

            { value: 100 }
describe("normal behavior", () => {
    });

        expect(a[1]).toBe(8);
    test("shallow array copy, with mapFn, no thisArg", () => {
                return n + this.value;
        expect(b[0][1]).toBe(104);
        const a = Array.from("what");
        expect(a[3]).toBe("tt3");
    test("empty string, no mapFn", () => {

    });
        const a = Array.from(rangeIterator(8, 10), n => --n);

            function (n, i) {
    });
        expect(a[0]).toBe(5);
            "",
    test("non-empty string, with mapFn, no thisArg", () => {
        expect(a[3]).toBe("t3a");
                return n + i + this.value;
    test("empty string, with mapFn, no thisArg", () => {
    test("empty array, with mapFn, with thisArg", () => {
        expect(a[2]).toBe("a2a");
        expect(a[3]).toBe("t");
            [],
    test("non-empty array, no mapFn", () => {
        return {
        expect(a[0]).toBe(1);
        expect(b).toHaveLength(1);

test("length is 1", () => {
            function (n) {
        expect(a instanceof Array).toBeTrue();
        expect(a).toHaveLength(4);
        const a = [1, 2, 3];
        expect(a).toHaveLength(0);
        const b = Array.from([a]);

        expect(a[0]).toBe(4);
        const a = Array.from(
        expect(a instanceof Array).toBeTrue();
            rangeIterator(8, 10),
        expect(a instanceof Array).toBeTrue();
        b[0][0] = 10;
        );
        expect(a[0]).toBe("w0a");
    test("non-empty array, with mapFn, with thisArg", () => {
        expect(a[2]).toBe(99);
        const a = [1, 2, 3];
        expect(a[0]).toBe("w");
            { value: 100 }
    test("from iterator, with mapFn, no thisArg", () => {
    });
        expect(b[0][0]).toBe(10);
    test("non-empty string, with mapFn, with thisArg", () => {
            [a],
            },
    });
        expect(a[1]).toBe(7);

    });
        expect(a[1]).toBe(110);
        expect(a).toHaveLength(0);

        );
                let value = begin - 1;
        expect(a).toHaveLength(2);
    };
        expect(a instanceof Array).toBeTrue();
            function (n, i) {
            "what",
                    },
    test("shallow array copy, with mapFn, with thisArg", () => {
        expect(a).toHaveLength(0);
        expect(a instanceof Array).toBeTrue();
        const a = Array.from([]);
    test("from iterator, no mapFn", () => {
        const a = Array.from([5, 8, 1], (n, i) => n - i);
        expect(a[1]).toBe(9);
            },
            { value: 100 }
        const a = Array.from(
    expect(Array.from).toHaveLength(1);
    });
    test("empty array, no mapFn", () => {
        expect(a[0]).toBe(8);
                        return { value: value, done: value >= end };
                            value += 1;
        expect(a instanceof Array).toBeTrue();
        expect(b[0][2]).toBe(105);
        const a = Array.from([5, 8, 1]);
        const b = Array.from(
        expect(a instanceof Array).toBeTrue();
        const a = Array.from(
        expect(b[0][2]).toBe(5);
    test("from iterator, with mapFn, with thisArg", () => {
                        if (value < end) {

        expect(a instanceof Array).toBeTrue();
        expect(b[0][0]).toBe(10);

});
        expect(a).toHaveLength(0);
        const a = Array.from(
            { value: 100 }
        expect(a[2]).toBe(1);
        );
                return n - i + this.value;
    });
        expect(a).toHaveLength(3);
            [Symbol.iterator]() {
    const rangeIterator = function (begin, end) {
        );
                return n + i + this.value;
                return n.map(n => n + 2 + i + this.value);
            },
        expect(a[0]).toBe(5);
            { value: "a" }
    });
        const a = [1, 2, 3];
        expect(a).toHaveLength(2);

        expect(a).toHaveLength(2);
        const a = Array.from("", n => n);
            function (n, i) {
        expect(a[1]).toBe("h");
        b[0][0] = 4;
        const a = Array.from([], n => n);
    });
        const a = Array.from(
        expect(b).toHaveLength(1);
        expect(b).toHaveLength(1);
    });
            { value: 100 }
    test("non-empty string, no mapFn", () => {
        );

                return n + this.value;

            function (n) {
        expect(b[0][1]).toBe(4);
        expect(a[0]).toBe(1);

    });

