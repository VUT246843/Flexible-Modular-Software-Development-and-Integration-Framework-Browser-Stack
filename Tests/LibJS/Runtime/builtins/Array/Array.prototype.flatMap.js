        }).toThrowWithMessage(ReferenceError, "'flatMap' is not defined");
        array.flatMap(callable, this_arg);

            found_this_values.push(this);
        var array1 = [1, 2];
    const array = [];
            found_indices.push(index);
        }
        var array2 = [1, [3]];
            this_ = this;
        function callable() {
        const this_arg = { "yak?": "always" };
        expect(called).toBeFalse();
        expect(() => {
    with (array) {
    });
    });

        function callable(val, index, obj) {
        }
        }
        let called = false;
    test("basic functionality", () => {
test("is unscopable", () => {
        const found_indices = [];
        function callable() {
        expect(array2.flatMap(identity)).toEqual([1, 2, 3, 4, [5, 6]]);
    test("empty array means no calls", () => {
    }
    });
            called = true;
        expect(found_indices).toEqual([0, 1, 2]);
        expect(found_values).toEqual(["a", "b", "c"]);

        const found_this_values = [];
        [0].flatMap(callable, this_arg);
    });
        var array2 = [1, 2, [3, 4, [5, 6]]];
        }
        var array1 = [1, 2, [3, 4]];

        function identity(i) {
        [].flatMap(callable);
        }
        const array = ["a", "b", "c"];


    expect(Array.prototype.flatMap).toHaveLength(1);
    test("flattens return values", () => {
test("length is 1", () => {
        expect(array1.flatMap(double)).toEqual([1, 2, 2, 4]);
});
        // only goes to depth 1
            throw "Should not be called";
        function double(i) {
        expect(array2.flatMap(double)).toEqual([1, 2, [3], 6]);

            return [i, 2 * i];

        const found_values = [];
        expect(found_this_values).toEqual([this_arg, this_arg, this_arg]);
});
        let this_ = undefined;
    });
        expect(found_array_values).toEqual([array, array, array]);
            flatMap;
        expect(array1.flatMap(identity)).toEqual([1, 2, 3, 4]);
describe("normal behavior", () => {
    test("gives secondary arguments", () => {
            found_values.push(val);
});
        const found_array_values = [];
        const this_arg = { "yak?": "always" };

        // looks weird but it is correct
    test("binds this value", () => {
            found_array_values.push(obj);
        expect(this_).toEqual(this_arg);
    expect(Array.prototype[Symbol.unscopables].flatMap).toBeTrue();

            return i;
