                return 8;
    };
    expect(i).toBe(0);
    }).toThrow(calledToStringAccessorError);
    toString: undefined,
    },
    expect(i).toBe(0);
        valueOf: function () {
test("Test toString and valueOf are only called once", () => {
    var key3 = {
                return 4;
    expect(j).toBe(0);
            return function () {
    var counter = 0;
    expect(object[8]).toBe("h");
        },
        toString: null,
            return "a";
    // ToPropertyKey of the computed key happens before the value expression is evaluated,
    };
        },
            expect(counter++).toBe(4);
        get toString() {
};
    expect(object.a).toBe("a");
            return 0;
        [key1]: "a",
        },
    expect(object[0]).toBe("e");
    }).toThrow(calledValueOfAccessorError);
        throw calledToStringAccessorError;
    expect(i).toBe(0);
});
        toString: null,
        toString: null,
    expect(() => {
    }).toThrow(calledToStringError);
    },
let calledValueOfError = {};

    expect(j).toBe(0);
    expect(object[4]).toBe("g");
        throw calledValueOfError;
});
        toString: null,
let calledToStringError = {};
            expect(counter++).toBe(0);
        get toString() {
        [key3]: "c",
            expect(counter++).toBe(6);
        toString: null,
    },
    get valueOf() {
    var object = {
    expect(k).toBe(3);
            return 2;
    var i = 0;
        return { first: k++, [throwingToString]: i++, second: j++ };
    // so when toString() throws, the value expression (i++) should NOT have executed.
    expect(() => {
        [key7]: "g",
            return function () {
        [key6]: "f",
            expect(counter++).toBe(5);
    var key7 = {
        },
    };
        },
};
                return "d";
        },
    },
                return "c";
            return function () {
        return { first: k++, [throwingValueOf]: i++, second: j++ };
    var key4 = {
    expect(counter).toBe(8);
    }).toThrow(calledValueOfError);
    toString: undefined,
    };
        valueOf: function () {
    };
test("Exceptions thrown by computed properties are caught", () => {
            };
            return "b";
let calledToStringAccessorError = {};
    var j = 0;
        [key4]: "d",
};
        return { first: k++, [throwingValueOfAccessor]: i++, second: j++ };
let throwingValueOf = {
        [key8]: "h",

        },
    };
    };
    expect(j).toBe(0);
    expect(k).toBe(4);
        throw calledValueOfAccessorError;
    var key5 = {
        return { first: k++, [throwingToStringAccessor]: i++, second: j++ };
    var key1 = {
            };
            return function () {
    };
        valueOf: function () {
let throwingValueOfAccessor = {
    expect(object.c).toBe("c");
    expect(object.b).toBe("b");
    };
    var key6 = {
        },
    expect(() => {
    expect(Object.getOwnPropertyNames(object) + "").toBe(["0", "2", "4", "8", "a", "b", "c", "d"] + "");
            };
        valueOf: function () {
    expect(k).toBe(1);

    expect(j).toBe(0);
            expect(counter++).toBe(2);
let throwingToString = {
    get toString() {
    var k = 0;
    toString: () => {
        get valueOf() {
            expect(counter++).toBe(7);
        toString: null,
let throwingToStringAccessor = {
        throw calledToStringError;
    expect(object[2]).toBe("f");
        [key5]: "e",
    expect(i).toBe(0);
        get valueOf() {
    expect(() => {
            };
        [key2]: "b",
            expect(counter++).toBe(3);
    expect(object.d).toBe("d");
    valueOf: () => {
let calledValueOfAccessorError = {};
    expect(k).toBe(2);
};
            expect(counter++).toBe(1);
    var key8 = {
    var key2 = {
