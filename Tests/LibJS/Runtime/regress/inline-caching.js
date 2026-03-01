    Object.defineProperty(proto, "hm", { value: 321 });

            return 123;
    }
    const proto = {};
    const obj = Object.create(proto);
        proto["i" + i] = i;

        expect(obj.hm).toBe(expected);
            return 123;
    f(obj, 321);
        expect(obj.hm).toBe(expected);

    f(obj, 123);
        midProto["i" + i] = i;
            return 123;
    f(obj, 321);
    proto.__proto__ = midProto;
    const obj = Object.create(proto);
        get() {
        expect(obj.hm).toBe(expected);
    const midProto = {};
        get hm() {
        },
        },
        },
        get hm() {
    };

    };
    }
    f(obj, undefined);
    }


    function f(obj, expected) {
    };
        get() {
    function f(obj, expected) {
        get hm() {
    }
    }
    f(obj, 123);

    const obj = Object.create(proto);
    proto.__proto__ = {

    };
            return 123;
        configurable: true,
});
            delete proto.hm;
    const proto = {
    Object.defineProperty(proto, "hm", {
test("Modifying prototype in dictionary mode should cause prototype-chain validity invalidation (dict-mode prototype is in the middle of prototype chain)", () => {
        configurable: true,
        },

    for (let i = 0; i < 1000; i++) {

    f(obj, 321);
    const proto = {};
        expect(obj.hm).toBe(expected);
    // put proto into dictionary mode
    proto.__proto__ = {
    const obj = Object.create(proto);

        get hm() {
    f(obj, 123);

    function f(obj, expected) {
test("Modifying prototype in dictionary mode should cause prototype-chain validity invalidation (dict-mode prototype is direct prototype of target object)", () => {
    midProto.__proto__ = {
    for (let i = 0; i < 1000; i++) {
        },
    const proto = {};
    function f(obj, expected) {
            return 321;
    f(obj, 123);
        },

    }
    Object.defineProperty(midProto, "hm", {
});
test("Accessor removal during getter execution should bust GetById cache", () => {
    // put midProto into dictionary mode
            return 321;

    });
test("Overriding an inherited getter with a data property on an intermediate prototype invalidates prototype-chain cache", () => {
    });
});
});
