    with ({ x: 10 }) {
console.log(forInTeardown());

    let outer = 6;
    let outer = 1;
    for (let k in { a: 1, b: 2 }) {
        e;
var namedFn = function myName() {
}
console.log(forOfTeardown());
    }
    } catch (e) {
    let outer = 2;
// Tests that lexical environment teardown works correctly for
    return typeof myName;
function withTeardown() {
function blockTeardown() {
    }

// 4. for-of with lexical binding restores environment
    try {
// all code paths: with, block scope, for-in/of, catch, and

    return outer;
    return outer;
console.log(withTeardown());
console.log(catchTeardown());
}
    let outer = 4;
    }

// named function expressions.
        throw new Error("test");
    return outer;
    {
console.log(blockTeardown());
        outer;
        let inner = x + outer;
// 6. Named function expression scope teardown
function forInTeardown() {

    }

    }
// 1. with statement restores outer environment
// 5. try-catch restores environment after catch scope
        let inner = 3;
        k;
};
    let outer = 5;
}
console.log(namedFn());
}
    return outer;
}
// 2. Block scope with let restores environment
// 3. for-in with lexical binding restores environment
function catchTeardown() {
function forOfTeardown() {
    return outer;
        v;
    for (let v of [10, 20]) {
