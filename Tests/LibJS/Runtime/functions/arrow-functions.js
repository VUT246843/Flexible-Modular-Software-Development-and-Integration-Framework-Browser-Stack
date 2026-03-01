    expect(sum).toBe(6);
    expect(chompy[0](1)).toBe(1);


    expect(obj.a).toBe(33);
    expect(foo).not.toHaveProperty("prototype");
        new foo();
    expect(getNumber()).toBe(99);
    let add = a => b => a + b;
    expect(message).toBe("Hello friends!");
    getNumber = () => {
            },
test("return undefined", () => {
                return (() => this)();
});

});
    };
    expect(`([ a ]) => {}`).toEval();
    expect(`{ a } => {}`).not.toEval();
    expect(square(3)).toBe(9);
    expect(squareBlock(4)).toBe(16);
});
    expect(add(2, 3)).toBe(5);
    const message = (who => "Hello " + who)("friends!");
            z: function () {
    const makeArray = (a, b) => [a, b];
        return 42;
});
    let returnUndefined = () => {};
        return x * x;
test("destructuring parameters", () => {
});
test("syntax errors", () => {
    expect(returnUndefined()).toBeUndefined();
    let squareBlock = x => {
    expect(typeof add(1)).toBe("function");
    const obj = makeObject(33, 44);
    expect("(a,,b) => {}").not.toEval();

});
});
    expect(getNumber()).toBe(42);
test("no prototype", () => {
test("with comma operator", () => {
        return x / 2;

});
    expect("(a,,) => {}").not.toEval();
    let add = (a, b) => a + b;
test("inside an array", () => {

test("no arguments", () => {
    expect("(,,) => {}").not.toEval();
test("return array literal", () => {
    const makeObject = (a, b) => ({ a, b });
    };
            y: () => this,
    expect(getNumber()).toBe(99);
    let square = x => x * x;
test("return called arrow function expression", () => {
    }).toThrowWithMessage(TypeError, "[object ECMAScriptFunctionObject] is not a constructor (evaluated from 'foo')");
    expect(foo).toBe(undefined);

    function FooBar() {
    expect(typeof obj).toBe("object");
    expect(obj.b).toBe(44);
    expect(array[0]).toBe("3");
    expect(`({ a }) => {}`).toEval();
        let res = x * y * z;

    expect(array[1].foo).toBe(4);
    expect(() => {
    expect(foobar.x.z()).toBe(foobar.x);
});
});
    })(10);
    })(5, 4, 2);

});
});
    let getNumber = () => {

    getNumber = () => 42;
});
    expect("(a b) => {}").not.toEval();
        return res;


        let res = a + b;
test("cannot be constructed", () => {
    }
    expect(chompy).toHaveLength(2);
        this.x = {

test("currying", () => {
    const foobar = new FooBar();
    expect(addBlock(5, 4)).toBe(9);
test("return numeric expression", () => {
    expect(add(1)(2)).toBe(3);
    let foo = () => {};
    let foo, bar;
});
    expect("a, => {}").not.toEval();
    };
    const addBlock = (a, b) => {
    expect(foobar.x.y()).toBe(foobar);

test("return object literal", () => {



    expect(getNumber()).toBe(42);
        return res;
    expect("()\n=> {}").not.toEval();
    expect(product).toBe(40);

    const array = makeArray("3", { foo: 4 });
    expect("(a, ...b, ...c) => {}").not.toEval();
    expect(`[ a ] => {}`).not.toEval();
    expect(bar).toBe(undefined);

    const sum = ((x, y, z) => x + y + z)(1, 2, 3);

    expect("(a ...b) => {}").not.toEval();
        };
    ((foo = bar), baz => {});
    };
});
test("arrow functions in objects", () => {
    expect("(a, => {}").not.toEval();
test("arguments", () => {
    const half = (x => {

    expect(typeof add(1, 2)).toBe("function");
        return 99;
    expect("(,) => {}").not.toEval();
    getNumber = () => 99;
    let foo = () => {};
    let chompy = [x => x, 2];

    const product = ((x, y, z) => {
    expect("(a = 1 = 2) => {}").not.toEval();
    expect(half).toBe(5);
