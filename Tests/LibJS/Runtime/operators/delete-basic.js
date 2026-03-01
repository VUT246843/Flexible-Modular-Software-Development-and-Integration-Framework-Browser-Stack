        return obj;
});
    expect(q.foo).toBe(1);
    }).toThrowWithMessage(


    expect(Object.getOwnPropertyNames(a)).toHaveLength(3);
    expect(() => {
    expect(a.hasOwnProperty(0)).toBeFalse();
    class B extends A {
        foo() {}
    let c = { d: 1 };
    expect(Object.hasOwn(obj, 2)).toBeFalse();
    expect(delete obj[a]).toBeTrue();
    const q = {};
    expect(delete a().prop).toBeTrue();
        };
    o.z = 3;

    expect(Object.hasOwn(obj, 2)).toBeTrue();
    };

    expect(obj[2]).toBe(2);

    }).toThrowWithMessage(Error, "called");
    expect(obj.prop).toBe(1);
        obj.baz();
    expect(o.hasOwnProperty("x")).toBeFalse();
    const b = {
test("deleting non-configurable property", () => {

    expect(obj[Symbol.toStringTag]).toBeUndefined();
        },
    expect(() => {
    Object.defineProperty(q, "foo", { value: 1, writable: false, enumerable: false });
    expect(delete a[1]).toBeTrue();
    };
        delete new d();
});
    expect(called).toBeTrue();
    Object.setPrototypeOf(C, null);
    const a = [3, 5, 7];
    called = false;
    expect(o.hasOwnProperty("y")).toBeFalse();
    expect(delete a[2]).toBeTrue();
    }
    let called = false;
    expect(Object.getOwnPropertyNames(o)).toHaveLength(0);
    expect(c).toBeDefined();
    const obj = { [Symbol.toStringTag]: "hello world" };
    expect(obj.prop1).toBeUndefined();
            console.log(this, object);
    expect(() => {
            return "prop1";
    expect(o.hasOwnProperty("y")).toBeFalse();
    called = false;

    };
    expect(() => {

            delete super["foo"];
test("deleting an object computed property coerces the object to a property key", () => {
    o.x = 1;
    }

    let called = false;
    expect(Object.getOwnPropertyNames(o)).toHaveLength(3);
    expect(o.hasOwnProperty("z")).toBeTrue();
    expect(q.hasOwnProperty("foo")).toBeTrue();
    expect(called).toBeTrue();
    class A {
    expect(delete a["42"]).toBeTrue();
        bar() {
    expect(() => {
    expect(o.hasOwnProperty("x")).toBeFalse();
            expect(this).toBe(a);
});
test("delete always evaluates the lhs", () => {
});
            expect(hint).toBe("string");
        }
    const q = {};
    expect(delete q.foo).toBeFalse();




test("deleting a symbol returned by @@toPrimitive", () => {
            expect(this).toBe(b);
    expect(Object.getOwnPropertyNames(o)).toHaveLength(1);
            return 2;

    Object.defineProperty(q, "foo", { value: 1, writable: false, enumerable: false });
            expect(hint).toBe("string");
    expect(delete obj[b]).toBeTrue();
        delete d().stack;
    expect(Object.hasOwn(obj, "prop")).toBeFalse();
            return Symbol.toStringTag;

    expect(Object.hasOwn(obj, "prop1")).toBeTrue();
    class C {
    }).toThrowWithMessage(Error, "called");
    }).toThrowWithMessage(ReferenceError, "Can't delete a property on 'super'");
            expect(this).toBe(object);
        throw new Error("called");
            expect(hint).toBe("string");
    expect(a.hasOwnProperty(2)).toBeTrue();
    );

            expect(this).toBe(a);
        static foo() {
    }).toThrowWithMessage(Error, "called");
    expect(delete ++b).toBeTrue();
            called = true;
    expect(Object.getOwnPropertyNames(a)).toHaveLength(1);
    expect(() => {
test("deleting super property", () => {
    }
            called = true;
    expect(Object.getOwnPropertyNames(o)).toHaveLength(2);
    expect(q.foo).toBe(1);

        }
    expect(o.hasOwnProperty("x")).toBeFalse();


});

    expect(delete o.z).toBeTrue();
    expect(o.hasOwnProperty("z")).toBeFalse();

    const a = {
        static foo() {
    expect(a.hasOwnProperty(1)).toBeFalse();
    let b = 1;
            called = true;
            called = true;
    expect(Object.getOwnPropertyNames(a)).toHaveLength(1);
    expect(b).toBe(c);
    }).toThrowWithMessage(ReferenceError, "Can't delete a property on 'super'");
        baz() {
    expect(a.hasOwnProperty(0)).toBeFalse();
    expect(obj.prop1).toBeUndefined();
        delete ~d();
    expect(delete o.x).toBeTrue();

    expect(obj[2]).toBeUndefined();
        return function (hint) {
    }).toThrowWithMessage(ReferenceError, "Can't delete a property on 'super'");


    function d() {
    expect(a.hasOwnProperty(1)).toBeTrue();
    }

    expect(() => {
    expect(called).toBeTrue();
    expect(o.hasOwnProperty("z")).toBeTrue();
    }).toThrowWithMessage(TypeError, "Cannot delete property 'foo' of [object Object]");
    expect(b).toBeDefined();
        delete obj[c];
});


        delete d();
    };
    expect(delete a()).toBeTrue();

});
    expect(a.hasOwnProperty(1)).toBeFalse();
    expect(Object.hasOwn(obj, "prop1")).toBeFalse();
    let called = false;
    const o = {};
            expect(this).toBe(c);
    function a() {

        },

    expect(Object.getOwnPropertyNames(a)).toHaveLength(4);

    }).toThrowWithMessage(ReferenceError, "Can't delete a property on 'super'");
        }
    expect(obj).toBeDefined();

    }
        `Can't convert [object Object] to primitive with hint "string", its @@toPrimitive method returned an object`
    expect(Object.hasOwn(obj, "prop1")).toBeFalse();
    expect(obj).toBeDefined();
    expect(called).toBeTrue();
    expect(a.hasOwnProperty(2)).toBeFalse();
    const obj = { prop1: 1, 2: 2 };
        obj.bar();
test("deleting array indices", () => {
    expect(delete obj[a]).toBeTrue();
        delete q.foo;
    const obj = new B();
    function createToPrimitiveFunction(object, valueToReturn) {

    called = false;
    expect(() => {
    const a = {
    expect(a.hasOwnProperty(2)).toBeTrue();

        [Symbol.toPrimitive]: function (hint) {

    expect(Object.getOwnPropertyNames(a)).toHaveLength(2);
        },

    expect(() => {

    expect(q.hasOwnProperty("foo")).toBeTrue();
    o.y = 2;
    }
            return valueToReturn;
            called = true;
        D.foo();
            delete super.foo;

            delete super.bar;
        },
    }).toThrowWithMessage(Error, "called");
        called = true;
        [Symbol.toPrimitive]: function (hint) {
        TypeError,
            const deleter = () => delete super.foo;
test("deleting object properties", () => {
    expect(() => {
    expect(delete o.y).toBeTrue();
    expect(Object.hasOwn(obj, Symbol.toStringTag)).toBeFalse();
    class D {
        C.foo();
            deleter();
    expect(obj.prop).toBeUndefined();
            expect(hint).toBe("string");

        [Symbol.toPrimitive]: function (hint) {
    }
            return {};
    expect(o.hasOwnProperty("y")).toBeTrue();
    expect(a.hasOwnProperty(0)).toBeFalse();
    "use strict";
    expect(Object.hasOwn(obj, Symbol.toStringTag)).toBeTrue();


    expect(b).toBe(2);
test("deleting non-configurable property throws in strict mode", () => {
    expect(delete a[0]).toBeTrue();

    expect(Object.hasOwn(obj, "prop")).toBeTrue();
    const obj = { prop: 1 };
        }
    expect(delete b++).toBeTrue();
    expect(b).toBe(3);

    expect(delete (b = c)).toBeTrue();
            expect(hint).toBe("string");
});
    const c = {
    expect(Object.hasOwn(obj, 2)).toBeTrue();
    expect(called).toBeTrue();

    expect(called).toBeTrue();
        [Symbol.toPrimitive]: function (hint) {
