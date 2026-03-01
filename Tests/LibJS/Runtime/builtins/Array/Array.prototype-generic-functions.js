            o.length = length;
    });
            4: "foo",
        );
                return false;

        {
            1,
        expect(Array.prototype.lastIndexOf.call({ 0: undefined })).toBe(-1);

        expect(o).toEqual({ length: 4, 0: "b", 2: "c" });
        expect(Array.prototype.concat.call(o, true)).toEqual([o, true]);
                return false;
        expect(Array.prototype.includes.call({})).toBeFalse();
        const visited = [];
        expect(Array.prototype.indexOf.call({})).toBe(-1);

            Array.prototype[name].call(o, value => {
    test("splice", () => {
            expect(o).toHaveLength(1);
        const o = { length: 3, 0: "hello", 2: "serenity" };
    });
            2,
        expect(Array.prototype.indexOf.call({ length: 5, 2: "foo", 4: "foo" }, "foo", 3)).toBe(4);
            const o = { length: 5, 0: "foo", 1: "bar", 3: "baz" };
            expect(o).toHaveLength(0);

            0: "foo",
        expect(Array.prototype.join.call({ length: 2, 0: "foo", 1: "bar" })).toBe("foo,bar");
    test("filter, forEach, map, some", () => {
    test("toSpliced", () => {
        expect(o).toHaveLength(3);
        expect(front).toEqual("a");
            undefined,
            (_, value) => {

        expect(Array.prototype.indexOf.call({ length: 1, 2: "foo" }, "foo")).toBe(-1);
            1,
        expect(Array.prototype.lastIndexOf.call({ length: 1, 2: "foo" }, "foo")).toBe(-1);
        const spreadable = {
            Array.prototype.unshift.call(o, front);
            expect(Array.prototype.push.call(o, "bar", "baz")).toBe(3);
        expect(visited).toEqual(["foo", "bar", "baz"]);
            const front = "z";
            expect(o[0]).toEqual(front);

            "baz",
            expect(slice).toHaveLength(2);
            const o = { length };
            1: "baz",
            const slice = Array.prototype.slice.call(o, 0, 2);
        expect(visited).toEqual(["baz", "bar", "foo"]);

            Array.prototype.unshift.call(o, front, front);
    test("unshift", () => {


    test("reduceRight", () => {
        expect(Array.prototype.lastIndexOf.call({})).toBe(-1);
    });
            "baz",
        }
        expect(removed[0]).toBe("hello");
            },
            expect(Array.prototype.slice.call(o, 3, -3)).toEqual([]);
        expect(Array.prototype.indexOf.call({ length: 1, 0: undefined })).toBe(0);
        expect(Array.prototype.join.call({ length: 3 })).toBe(",,");
    test("copyWithin", () => {
            const front = "z";

            "initial"
    });
    test("slice", () => {

    test("lastIndexOf", () => {
            const o = {};
            expect(o).toEqual({});
            expect(o).toHaveLength(2);
            const o = { length: 5, 0: "foo", 1: "bar", 3: "baz" };
        expect(Array.prototype.join.call({ length: "foo" })).toBe("");
            visited.push(value);
            expect(o).toHaveLength(1);
        expect(Array.prototype.includes.call({ length: 1, 0: undefined })).toBeTrue();
            });
        expect(Array.prototype.concat.call([1], spreadable, [2])).toEqual([
            expect(o[0]).toBe("hello");
            expect(visited).toEqual(["foo", "bar", undefined, "baz", undefined]);
            // returns value and modifies
            expect(slice[1]).toBeUndefined();
            expect(Array.prototype.pop.call(o)).toBeUndefined();
        expect(Array.prototype.join.call({})).toBe("");

            1: "bar",
        {
            expect(o[0]).toBe("foo");
            expect(o).toEqual({ length: 100 });
        expect(result).toEqual(["foo", "hello", "friends", "baz", undefined]);
    test("toString", () => {
        }

        });
        Array.prototype.reduceRight.call(
            0: "foo",
    });
        expect(Array.prototype.reverse.call({})).toEqual({});
        const initial_o = { length: 5, 0: "foo", 1: "bar", 3: "baz" };
        const o = { length: 5, 0: "foo", 1: "bar", 3: "baz" };
            expect(o[1]).toBe("bar");
        expect(Array.prototype.concat.call(spreadable)).toEqual(["foo", "bar", undefined, "baz", undefined]);
    });
        const visited = [];

        expect(Array.prototype.reverse.call({ length: 1, 0: "foo" })).toEqual({
            expect(Array.prototype.slice.call(o, 0, 0)).toEqual([]);
        expect(Array.prototype.concat.call({}, o)).toEqual([{}, o]);
        expect(o[0]).toBe("hello");
        expect(Array.prototype.lastIndexOf.call({ length: 5, 2: "foo" }, "foo")).toBe(2);
    });
    });
            "foo",
            return true;
        expect(Array.prototype.includes.call({ length: 5, 2: "foo" }, "foo")).toBeTrue();
        }
    test("every", () => {
            expect(o[0]).toEqual(front);
            expect(o[2]).toBe("baz");
        }
        expect(Array.prototype.join.call({ length: 3, 0: "foo", 1: "bar", 2: "baz" }, "~")).toBe("foo~bar~baz");
        expect(Array.prototype.concat.call(o)).toEqual([o]);
        });
            expect(Array.prototype.slice.call(o, -1)).toEqual([undefined]);
        expect(Array.prototype.join.call({ length: 2, 0: "foo", 1: "bar", 2: "baz" })).toBe("foo,bar");
    });
    });
        expect(o[2]).toBe("serenity");
            const o = { length: 5, 0: "a", 1: "b", 3: "c" };
            expect(Array.prototype.slice.call(o, 2, -2)).toEqual([undefined]);
        ]);
        expect(Array.prototype.join.call({ length: 3, 1: "bar" }, "~")).toBe("~bar~");
            expect(Array.prototype.slice.call(o, 0, 15)).toEqual(["foo", "bar", undefined, "baz", undefined]);
        expect(Array.prototype.toString.call({ join: "foo" })).toBe("[object Object]");
        }
        });
describe("ability to work with generic non-array objects", () => {

        expect(Array.prototype.indexOf.call({ length: 5, 2: "foo" }, "foo")).toBe(2);
            expect(o.length).toEqual(6);
            (_, value) => {
        expect(Array.prototype.reverse.call({ length: 10 })).toEqual({ length: 10 });
            expect(o[1]).toEqual("a");
        expect(Array.prototype.toString.call({})).toBe("[object Object]");
        expect(Array.prototype.indexOf.call({ 0: undefined })).toBe(-1);
            length: 1,
        expect(result).not.toBe(o);
        };
        const result = Array.prototype.toReversed.call(o);
            expect(o[0]).toBe("foo");
            },
    });
            const o = { length: 5, 0: "a", 1: "b", 3: "c" };

            expect(o).toHaveLength(0);

            const o = { length: 3, 0: "hello", 2: "serenity" };
            2,
            undefined,
            expect(o).toEqual(initial_o);
            expect(Array.prototype.slice.call(o, 10, 10)).toEqual([]);
                visited.push(value);
        expect(result).not.toBe(o);
        }
            o,
            expect(o[2]).toEqual("a");
        expect(Array.prototype.includes.call({ length: 1, 2: "foo" }, "foo")).toBeFalse();
    test("concat", () => {
    const o = { length: 5, 0: "foo", 1: "bar", 3: "baz" };
            expect(Array.prototype.slice.call(o, 0, 3)).toEqual(["foo", "bar", undefined]);


            expect(o[1]).toEqual(front);
        expect(removed[1]).toBeUndefined();
        const result = Array.prototype.toSpliced.call(o, 1, 2, "hello", "friends");
            expect(visited).toEqual(["foo", "bar", "baz"]);
        expect(Array.prototype.shift.call({ length: 0 })).toBeUndefined();
        {
            // returns value and modifies
            expect(o).toHaveLength(0);
        {
    });
            expect(Array.prototype.pop.call(o)).toBe("foo");
        const o = { length: 5, 0: "a", 1: "b", 3: "c" };

});
            "bar",
            "foo",
    });
        expect(result).toEqual([undefined, "baz", undefined, "bar", "foo"]);
    });
    test("shift", () => {
        );
    test("indexOf", () => {
            "bar",
            expect(o.length).toEqual(7);
            expect(Array.prototype.slice.call(o)).toEqual(["foo", "bar", undefined, "baz", undefined]);
            const o = { length: 100 };
            expect(Array.prototype.pop.call(o)).toBeUndefined();
            });

    });
        }

        expect(visited).toEqual(["foo", "bar", "baz"]);
        {
                visited.push(value);
        });
            expect(Array.prototype.pop.call(o)).toBe("bar");
        }

        {
            expect(Array.prototype.slice.call(o, 15)).toEqual([]);
                visited.push(value);
    });
            expect(slice[0]).toBe("hello");
            undefined,
                return false;

            const visited = [];
            const o = { length: 5, 0: "foo", 1: "bar", 3: "baz" };
        expect(Array.prototype.lastIndexOf.call({ length: 5, 2: "foo", 4: "foo" }, "foo", -2)).toBe(2);
        expect(Array.prototype.lastIndexOf.call({ length: 5, 2: "foo", 4: "foo" }, "foo")).toBe(4);
        const visited = [];
        expect(Array.prototype.shift.call({})).toBeUndefined();
            expect(o[1]).toBeUndefined();
    test("reduce", () => {
        expect(result).not.toBe(o);
        expect(Array.prototype.toString.call({ join: () => "foo" })).toBe("foo");
        Array.prototype.every.call(o, value => {
        const front = Array.prototype.shift.call(o);
        [undefined, "foo", -42, 0].forEach(length => {
            length: 5,
        expect(Array.prototype.lastIndexOf.call({ length: 1, 0: undefined })).toBe(0);
            expect(o).toEqual({ length: 5, 0: "foo", 1: "bar", 2: "foo", 3: "bar" });
            expect(Array.prototype.push.call(o, "foo")).toBe(1);
    test("with", () => {
            const visited = [];
        expect(result).toEqual(["foo", "bar", "hello", "baz", undefined]);
        });
    });
        const removed = Array.prototype.splice.call(o, 0, 2, "hello", "friends");
            3: "baz",
            expect(Array.prototype.copyWithin.call(o, 2, 0)).toEqual(o);

        expect(result).not.toBe(o);

    });

        expect(removed).toHaveLength(2);
                return false;
            length: 5,
                visited.push(value);
        expect(Array.prototype.concat.call(spreadable, [1, 2])).toEqual([
            o,
    test("toSorted", () => {
            expect(o).toHaveLength(3);



        const result = Array.prototype.with.call(o, 2, "hello");
        Array.prototype.reduce.call(
    test("join", () => {
            3: "bar",
        expect(Array.prototype.reverse.call(o)).toEqual({
            expect(o).toHaveLength(3);
        {
    test("toReversed", () => {
        ["filter", "forEach", "map", "some"].forEach(name => {

            "initial"
            Array.prototype[name].call(o, value => {
        expect(result).toEqual(["bar", "baz", "foo", undefined, undefined]);
            undefined,
        ["find", "findIndex"].forEach(name => {

            [Symbol.isConcatSpreadable]: true,
        ]);
        {
    });
    });
            expect(Array.prototype.slice.call(o, 1, -1)).toEqual(["bar", undefined, "baz"]);
            expect(Array.prototype.pop.call(o)).toBe("baz");
            expect(Array.prototype.copyWithin.call(o, 1, 16, 32)).toEqual(o);
            expect(Array.prototype.slice.call(o, -2)).toEqual(["baz", undefined]);

    test("reverse", () => {
    test("find, findIndex", () => {
    });
        expect(Array.prototype.includes.call({ 0: undefined })).toBeFalse();

        expect(o[1]).toBe("friends");
        const result = Array.prototype.toSorted.call(o);
            expect(Array.prototype.slice.call(o, 1)).toEqual(["bar", undefined, "baz", undefined]);
            expect(o[2]).toBe("serenity");
            expect(Array.prototype.copyWithin.call(o, 0, 0)).toEqual(o);
    test("push, pop", () => {
            expect(Array.prototype.copyWithin.call(o, 1, 16, 32)).toEqual(o);
        });
    });
    test("includes", () => {
