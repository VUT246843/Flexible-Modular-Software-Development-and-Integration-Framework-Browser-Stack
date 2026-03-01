        get toString() {
    expect(obj.a).toBe(1);
            };
    var obj = {
    expect(obj.prop).toBe(99);
    expect(obj3[sym]).toBe(3);
});
    var order = [];
        toString() {
    var obj = { [key]: 1 };

    var obj = {
    };
    expect(obj.b).toBe(2);
        var obj = { [key]: (valueSideEffect = true) };
    var key = {
    expect(order).toEqual(["val-a", "key", "val-b", "val-c"]);
        c: (order.push("val-c"), 3),
            order.push("key-toString");
    };
    var order = [];
test("computed getter key evaluates before subsequent properties", () => {
            order.push("key-valueOf");
        },
    var key = {
            order.push("setter-key");
});
            order.push("get-toString");
        },
        [key]: (order.push("value"), 42),
    };
});
    var obj4 = { [true]: 4 };


            return function () {
        [Symbol.toPrimitive](hint) {
        },
    var obj = {
            order.push("key-toPrimitive-" + hint);
        [Symbol.toPrimitive]() {
test("mixed string-literal and computed keys maintain correct order", () => {
            order.push("toPrimitive");
    var obj = {
            order.push("key");
        [key1]: (order.push("val1"), 1),
        [key]: (order.push("val-b"), 2),
    expect(obj[42]).toBe("hello");
    // Boolean keys (converted to string)
            return "prop";
});
    };
    expect(obj.a).toBe(1);
    var order = [];
        [Symbol.toPrimitive]() {
    expect(order).toEqual(["toPrimitive", "value"]);
        [key]: (order.push("value"), "hello"),
    var obj = {
        get [key]() {
            return "computed";
    expect(obj.after).toBe(1);
        after: (order.push("after-val"), 1),
    };
    var obj = {
    var key = {
            order.push("key2");

test("primitive computed keys are not double-converted", () => {
test("multiple computed keys: each key converts before its own value", () => {
    expect(obj.computed).toBe(42);
    expect(obj[sym]).toBe(42);
    var key = {
        },
});
test("ToPropertyKey of computed key runs before value expression (valueOf with null toString)", () => {
    var key = {
        [Symbol.toPrimitive]() {

    };
});
    expect(obj.computed).toBe(42);
        },
            order.push("key1");
    var obj5 = { [null]: 5, [undefined]: 6 };
        [key]: (order.push("value"), 42),
    var key = {
    var order = [];
        toString() {

            order.push("getter-key");
            throw error;

    var obj2 = { [42]: 2 };
    var order = [];
test("computed key throwing prevents value expression from evaluating", () => {
        toString() {
            return "b";
    expect(obj.prop).toBe(1);
    expect(order).toEqual(["getter-key", "after-val"]);
    expect(order).toEqual(["key-toPrimitive-string", "value"]);
    expect(obj.b).toBe(2);
    expect(order).toEqual(["key-valueOf", "value"]);
    expect(obj2[42]).toBe(2);
    expect(obj.prop).toBe(42);
test("computed setter key evaluates before subsequent properties", () => {
        toString: null,

});
    expect(obj5["undefined"]).toBe(6);
    var obj = {
    // String keys should work directly
    var key2 = {
});
    var count = 0;
    expect(captured).toBe(42);
        [key]: (order.push("value"), 42),
    // Number keys should work
    expect(obj.c).toBe(3);
test("computed key with number result", () => {
    var obj = {
    expect(obj.computed).toBe(42);
    }).toThrow(error);
    expect(order).toEqual(["setter-key", "after-val"]);
        },
    };
    };
            return 99;

    };
            order.push("toPrimitive");
            return "b";
        },

            return "a";
    expect(obj4["true"]).toBe(4);
    expect(() => {
        },
    var key1 = {
        [key]: (order.push("value"), 42),
    var sym = Symbol("test");
    var captured;
    };
    };
    };
    };
    };
    var error = new Error("key threw");
    expect(count).toBe(1);
    obj.prop = 42;
    };
        },
        valueOf() {
    };
    expect(order).toEqual(["key1", "val1", "key2", "val2"]);
            return sym;
            return "prop";

        toString() {
    expect(obj5["null"]).toBe(5);
        after: (order.push("after-val"), 1),
});
        toString() {
    expect(valueSideEffect).toBeFalse();
    };
test("ToPrimitive is called exactly once per computed key", () => {
    expect(order).toEqual(["toPrimitive", "value"]);
    };

test("ToPropertyKey of computed key runs before value expression (Symbol.toPrimitive)", () => {
    var key = {
    var key = {
                order.push("toString-called");
            return "computed";
    };
});
        [key2]: (order.push("val2"), 2),
        [Symbol.toPrimitive]() {
    };
        },
    var obj = {
        [Symbol.toPrimitive]() {
        },
        a: (order.push("val-a"), 1),
    expect(order).toEqual(["key-toString", "value"]);
                return "prop";
});
test("ToPropertyKey of computed key runs before value expression (toString)", () => {
});
    var obj1 = { ["hello"]: 1 };
    var key = {
test("computed key with toString returning toString-getter accessor", () => {
            return "computed";
    };
    var order = [];

    var order = [];

test("Symbol.toPrimitive returning symbol works as computed key", () => {
        [key]: (order.push("value"), 42),
        },
    var order = [];

        set [key](v) {
    var obj = {

    var sym = Symbol("test");
        },
    var obj3 = { [sym]: 3 };
    // Symbol keys should work
});
    var order = [];
    };
        },
    };
    var key = {
    // null/undefined keys (converted to string)
    expect(obj1.hello).toBe(1);
    var valueSideEffect = false;
        },
    expect(order).toEqual(["get-toString", "toString-called", "value"]);
    var order = [];
            return "prop";
            return 42;
            count++;
            captured = v;
    var key = {
