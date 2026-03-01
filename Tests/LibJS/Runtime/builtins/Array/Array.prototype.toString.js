        expect(typeof objectPrototypeToStringThis).toBe("object");

    test("array with elements that have a custom toString() function", () => {
        // Inject a Proxy into the Number prototype chain, so we can
        // observe Get() operations on the different object created
                toStringCalled++;
                return 10;

        Number.prototype.__proto__ = new Proxy(

    test("string and array concatenation", () => {
        expect(a.toString()).toBe(",,foo,,bar");
                        objectPrototypeToStringThis = receiver;

    test("array with multiple elements", () => {
            {},
        expect([].toString()).toBe("");
    });
describe("normal behavior", () => {
        a[1] = a;

                    // 2. Let func be ? Get(array, "join").

        var a = [1, 2, 3];
        expect([o, undefined, o, null, o].toString()).toBe("o,,o,,o");
        expect("rgb(" + [10, 11, 12] + ")").toBe("rgb(10,11,12)");
        // [ "foo", <circular>, [ 1, 2, <circular> ], [ "bar" ] ]
        a[4] = "bar";
        var toStringCalled = 0;
        Object.defineProperty(a, 3, {
                    // In Object.prototype.toString():
            },

        expect([1].toString()).toBe("1");
        expect(arrayPrototypeToStringThis).toBe(objectPrototypeToStringThis);
                get(target, prop, receiver) {
                    }
    });
        // from the primitive number value.
    test("null and undefined result in empty strings", () => {
            }
        expect(a.toString()).toBe("foo,,1,2,,bar");
    });
            get() {
    });
            {
    expect(Array.prototype.toString).toHaveLength(0);
        let objectPrototypeToStringThis;
});
});
                },
    });
    test("this value object remains the same in the %Object.prototype.toString% fallback", () => {

        expect([null].toString()).toBe("");
    });
    });
        a[2][2] = a;
                    // 15. Let tag be ? Get(O, @@toStringTag).
        );
        });
        let arrayPrototypeToStringThis;
        expect(new Array(3).toString()).toBe(",,");
        var o = {
            toString() {
        a[2] = "foo";
        };
                    // In Array.prototype.toString():
    });
        expect([undefined, null].toString()).toBe(",");
                    if (prop === "join") {
    test("empty values result in empty strings", () => {
                    }
test("length is 0", () => {
    test("array with circular references", () => {
    test("getter property is included in returned string", () => {
        expect([undefined].toString()).toBe("");
        Array.prototype.toString.call(123);

                    if (prop === Symbol.toStringTag) {

    test("array with no elements", () => {
        expect(a.toString()).toBe("1,2,3,10");
        expect(new Array(1).toString()).toBe("");
                return "o";

    });


    test("array with one element", () => {
                        arrayPrototypeToStringThis = receiver;
        expect(typeof arrayPrototypeToStringThis).toBe("object");
            },
        var a = new Array(5);
        expect(toStringCalled).toBe(3);
        expect([1, 2, 3].toString()).toBe("1,2,3");
    });
        const a = ["foo", [], [1, 2, []], ["bar"]];
