}
    try {
        } catch ({ a }) {
}
        throw { msg: "oops", code: 42 };
function multiple_catch_destruct() {
    }
        try {
    try {

        return err;
    }
        throw { b: 2 };
}

        throw 1;
function catch_shadow() {
// No catch parameter (catch without binding).
function catch_with_eval() {
// Catch with destructuring.
        return err;
        return 2;

// Multiple catch clauses with destructuring patterns.
// Catch parameter is scoped to the catch block.
        return msg + code;
        }
        throw 1;
}
// Catch with eval: poisons the catch block.
    }
        return b;
        throw 1;
    try {
    }
function catch_no_param() {
function basic_catch() {

    return err;
        eval("");
}
    }
        throw "inner";
    try {
// Tests that pattern_bound_names don't leak between catch clauses.
    try {
    } catch ({ msg, code }) {
    } catch (err) {
            a;
    } catch {

    let err = "outer";
        err;
    try {
// Catch parameter shadows outer variable.
function catch_destruct() {
            throw { a: 1 };
}
    }
    } catch (err) {
    } catch (err) {
    } catch ({ b }) {
