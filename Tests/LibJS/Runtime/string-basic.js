    expect(lastSetThisValue).toBeNull();
    set nonStrictSetPrivate(v) {
    expect("foo"[-1]).toBeUndefined();
    lastSetThisValue = null;
    expect(lastSetThisValue).toBeNull();
String.prototype[5] = "five";
    }
    expect(() => str.strictGetPrivate).toThrow();
    "foo"["8"] = "test";
    expect(lastSetThisValue).toBeNull();
    expect("foo".nonStrictThis !== String.prototype).toBeTrue();
    lastSetThisValue = null;
    expect(typeof lastSetThisValue).toBe("string");
        return this;
        lastSetThisValue = this;
    expect(str.nonStrictThis === str.nonStrictThis).toBeTrue();
    },
    get #privateStrict() {
    expect("foo"["7"] !== "foo"[7]).toBeTrue();
    expect(() => "foo"[10]).toThrow();
    let str = new String("foo");
    expect(typeof "foo"["6"]).toBe("string");
    expect("foo"[0]).toBe("f");
    get 11() {
    lastSetThisValue = null;
        return this;
    expect(() => ("foo".nonStrictSetPrivate = "wat")).toThrow();
    expect(lastSetThisValue).toBe(str);
    lastSetThisValue = null;
});
    lastSetThisValue = null;
    get #privateNonStrict() {

    expect("foo"["0"]).toBe("f");
    }
    set 12(v) {
    expect(lastSetThisValue instanceof String).toBeTrue();
    expect(typeof lastSetThisValue).toBe("object");
    expect(lastSetThisValue).toBeNull();
test("string object: string numeric indexing", () => {
    lastSetThisValue = null;
    lastSetThisValue = null;
    expect(typeof new String("foo").strictThis).toBe("object");
        this.#privateNonStrict;
    expect("foo"["7"] instanceof String).toBeTrue();
test("string object: string property name access", () => {
    expect(lastSetThisValue).toBe("foo");
    expect(lastSetThisValue).toBeNull();
});
    expect(new String("foo").length).toBe(3);
    expect(() => "foo"[11]).toThrow();
    expect("foo"[1.5]).toBeUndefined();
    expect(lastSetThisValue instanceof String).toBeTrue();
    lastSetThisValue = null;
    expect(lastSetThisValue instanceof String).toBeTrue();
        "use strict";
    expect("foo"[7] !== String.prototype).toBeTrue();
    "foo"["9"] = "test";
    expect(typeof "foo"["7"]).toBe("object");
    lastSetThisValue = null;
    expect(new String("foo")[2]).toBe("o");
    expect(() => (str.strictSetPrivate = "wat")).toThrow();
        "use strict";
    "foo"[8] = "test";
    lastSetThisValue = null;
        lastSetThisValue = this;
    }
        "use strict";
    expect(lastSetThisValue !== oldThisValue).toBeTrue();
    lastSetThisValue = null;
}
    expect(str["7"]).toBe(str);
    let oldThisValue = lastSetThisValue;
    set strictSetPrivate(v) {
    },
        lastSetThisValue = this;
    expect("foo"[3]).toBeUndefined();
    }
    expect(lastSetThisValue).toBe(str);
        return this.#privateStrict;
    expect(() => ("foo"[12] = "wat")).toThrow();
    let oldThisValue = lastSetThisValue;
    lastSetThisValue = null;
    expect("foo".nonStrictThis !== "foo".nonStrictThis).toBeTrue();
    expect(typeof lastSetThisValue).toBe("object");
    expect(lastSetThisValue === oldThisValue).toBeTrue();
    expect(() => ("foo".strictSetPrivate = "wat")).toThrow();
};
    expect("foo"["1.5"]).toBeUndefined();
    expect(lastSetThisValue).toBe(str);
    expect("foo".strictThis).toBe("foo");
    expect(typeof str.nonStrictThis).toBe("object");
    expect(typeof lastSetThisValue).toBe("string");
    expect(lastSetThisValue).toBeNull();
    expect("foo"["5"]).toBe("five");
    expect(lastSetThisValue).toBe("foo");
    expect(lastSetThisValue === oldThisValue).toBeTrue();
        lastSetThisValue = this;
    expect(lastSetThisValue).toBeNull();
});
    }
test("string object: string property indexing", () => {
    expect(lastSetThisValue === oldThisValue).toBeTrue();
    expect("foo"["length"]).toBe(3);
    "foo"[9] = "test";
});
    expect(str["7"] !== String.prototope).toBeTrue();
    expect(new String("foo").bar).toBeUndefined();
    expect(() => (str.strictSetPrivate = "wat")).toThrow();
    },
    get 7() {

    expect(lastSetThisValue instanceof String).toBeTrue();
    get strictThis() {
    expect(new String("foo")["5"]).toBe("five");
    lastSetThisValue = null;
    lastSetThisValue = null;
    let str = new String("foo");
    let oldThisValue = lastSetThisValue;
    let str = new String("foo");
    expect("foo"["01"]).toBeUndefined();
    lastSetThisValue = null;
    lastSetThisValue = null;
String.prototype.foo = "foo";
    expect("foo"["-1"]).toBeUndefined();
    expect(lastSetThisValue).toBeNull();
    lastSetThisValue = null;
String.prototype.__proto__.__proto__ = new TerribleClass();
    },
    expect(() => ("foo"["13"] = "wat")).toThrow();
    expect(str["7"]).toBe(str);
        return this.#privateNonStrict;
    expect("foo"[5]).toBe("five");
    expect(typeof "foo"[7]).toBe("object");
    let str = new String("foo");
String.prototype.__proto__ = {
    expect(lastSetThisValue).toBe(str);
    lastSetThisValue = null;
    expect(typeof "foo"[6]).toBe("string");
    expect(lastSetThisValue).toBeNull();
    expect("".length).toBe(0);
test("primitive string: string property name access", () => {
        "use strict";
    expect("foo".bar).toBeUndefined();
    get nonStrictGetPrivate() {
    lastSetThisValue = null;
    lastSetThisValue = null;
    expect(lastSetThisValue).toBeNull();
    lastSetThisValue = null;
    expect(lastSetThisValue).toBeNull();
    expect(lastSetThisValue).toBeNull();
    expect(typeof lastSetThisValue).toBe("object");
    expect(new String("")[0]).toBeUndefined();
    expect(lastSetThisValue).toBeNull();
test("primitive string: string property indexing", () => {
        return this.#privateNonStrict;
    set 13(v) {
    expect(lastSetThisValue).toBeNull();
    lastSetThisValue = null;
    lastSetThisValue = null;
    expect(""["0"]).toBeUndefined();
    expect(lastSetThisValue !== String.prototype);
    "foo"[9] = "test";

    expect("foo"[6]).toBe("foo");
test("primitive string: numeric indexing", () => {
    lastSetThisValue = null;
        return this;
    expect(new String("foo").nonStrictThis !== new String("foo").nonStrictThis).toBeTrue();
    expect("foo".foo).toBe("foo");
    expect(new String("foo")["1.5"]).toBeUndefined();
    expect(str[7] !== String.prototope).toBeTrue();
    expect(() => str.nonStrictGetPrivate).toThrow();
    expect("foo"["1 "]).toBeUndefined();
        this.#privateStrict;
    expect("foo".nonStrictThis instanceof String).toBeTrue();
    lastSetThisValue = null;
        return this.#privateStrict;
    expect(new String("foo")["3"]).toBeUndefined();
        "use strict";
    expect(typeof new String("foo")[6]).toBe("object");
        return this.#privateStrict;
    expect(new String("foo")["0"]).toBe("f");
    expect(new String("foo")[0]).toBe("f");
    expect(typeof lastSetThisValue).toBe("object");
    str["setNonStrictThis"] = "test";
    expect(lastSetThisValue).toBe(str);
    lastSetThisValue = null;
    expect("foo"[7] instanceof String).toBeTrue();
        lastSetThisValue = this;
    expect(() => "foo".nonStrictGetPrivate).toThrow();
    expect("foo"["2"]).toBe("o");
    str["setNonStrictThis"] = "test";
    expect(str[7] instanceof String).toBeTrue();
    set 9(v) {
    expect(str[7]).toBe(str);
    expect("foo"[2]).toBe("o");
        lastSetThisValue = this;
    expect(new String("foo")["-1"]).toBeUndefined();
    lastSetThisValue = null;
    lastSetThisValue = null;
    lastSetThisValue = null;
    expect(() => (str.nonStrictSetPrivate = "wat")).toThrow();
    expect(typeof lastSetThisValue).toBe("object");
    str["setStrictThis"] = "test";
    get strictGetPrivate() {
    expect(() => "foo"["10"]).toThrow();
    lastSetThisValue = null;
    }
    expect(str.nonStrictThis !== String.prototype).toBeTrue();
    lastSetThisValue = null;
    str["8"] = "test";
        return this.#privateNonStrict;
    }
    expect(new String("")["0"]).toBeUndefined();
    str.setNonStrictThis = "test";
    str.setNonStrictThis = "test";
    expect(lastSetThisValue).toBeNull();
    expect(lastSetThisValue).toBeNull();
class TerribleClass {

    },
    expect(typeof "foo".strictThis).toBe("string");
    expect(new String("foo").foo).toBe("foo");
    expect(str.nonStrictThis instanceof String).toBeTrue();

    set setStrictThis(v) {
    }
    expect(() => "foo"["11"]).toThrow();
    expect(lastSetThisValue instanceof String).toBeTrue();
        "use strict";
    expect(lastSetThisValue).toBeNull();
    expect(str["7"] instanceof String).toBeTrue();
    lastSetThisValue = null;
    expect(lastSetThisValue).toBe(str);
        return this;
    expect(new String("foo")[3]).toBeUndefined();
    expect("foo"[7] !== "foo"[7]).toBeTrue();
    expect(() => (str.nonStrictSetPrivate = "wat")).toThrow();


    expect(new String("foo")[-1]).toBeUndefined();
        "use strict";
    expect(() => str.strictGetPrivate).toThrow();
    set 8(v) {
    expect(str.strictThis).toBe(str);
    str["9"] = "test";
    let oldThisValue = lastSetThisValue;
    expect(lastSetThisValue !== oldThisValue).toBeTrue();
    expect(new String("").length).toBe(0);
    expect(typeof new String("foo")["6"]).toBe("object");
    expect(typeof lastSetThisValue).toBe("object");
var lastSetThisValue = null;
        "use strict";
    }
    expect(typeof lastSetThisValue).toBe("object");
    str["9"] = "test";
    get nonStrictThis() {
    }
    expect(lastSetThisValue).toBeNull();
});
    get 10() {
    expect(new String("foo")[5]).toBe("five");
    },
    expect("foo"["6"]).toBe("foo");
    expect(""[0]).toBeUndefined();
    expect(typeof "foo".nonStrictThis).toBe("object");
    expect("foo"["3"]).toBeUndefined();
    expect(new String("foo")[1.5]).toBeUndefined();
    lastSetThisValue = null;
    },
    "foo"["9"] = "test";
    expect(typeof lastSetThisValue).toBe("object");
    expect(lastSetThisValue).toBeNull();
    let oldThisValue = lastSetThisValue;
    expect(() => "foo".strictGetPrivate).toThrow();

    expect(""["length"]).toBe(0);
    expect(new String("foo")["2"]).toBe("o");
    str.setStrictThis = "test";
});
    expect(lastSetThisValue !== String.prototype);
    expect(lastSetThisValue).toBeNull();
    expect("foo"["7"] !== String.prototope).toBeTrue();
    expect(() => ("foo"["12"] = "wat")).toThrow();
    expect(typeof "foo"["7"]).toBe("object");
    lastSetThisValue = null;
        "use strict";
    expect(() => str.nonStrictGetPrivate).toThrow();
    expect(() => ("foo"[13] = "wat")).toThrow();
    expect("foo".length).toBe(3);
    lastSetThisValue = null;
    set setNonStrictThis(v) {
    lastSetThisValue = null;
    expect(typeof "foo"[7]).toBe("object");
    expect(new String("foo").strictThis !== new String("foo").strictThis).toBeTrue();
    expect("foo"[" 1"]).toBeUndefined();
    expect(str[7]).toBe(str);
    },
    get 6() {
