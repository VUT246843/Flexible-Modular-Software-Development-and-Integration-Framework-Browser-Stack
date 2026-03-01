console.log(throwInCatch());
    try {
function throwInCatchWithLocals() {
}
        throw 1;
    } catch (e) {
        throw "first";
    try {
    let result = "bad";
        let catchLocal = "local:" + e;
        }

function throwInCatch() {
            result = "good";
    } catch (e) {
console.log(throwInCatchWithLocals());
        } catch (e2) {
    let outerVar = "outer";
        }
        try {
            throw 2;
        try {
    }
}
            return outerVar + "," + catchLocal + "," + inner;
    }
    return result;
            throw "second";
        } catch (inner) {
