        (a = this);
// parsing. During that attempt, `this` inside the default value propagates
// uses_this_from_environment to ancestor function scopes. When the arrow
// When the parser sees `(a = this)` it speculatively tries arrow function
// matching C++ behavior where save/restore of these flags is not implemented.
    return f;
function outer() {
        return a;
}
    };
// attempt fails (no => follows), these flags must NOT be cleaned up --
    var f = function(a) {
