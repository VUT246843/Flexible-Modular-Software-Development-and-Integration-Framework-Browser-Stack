    var x, y;
}
// Destructuring array pattern as LHS in for-in
function forin_member_lhs() {
// Destructuring object pattern as LHS in for-in
function forin_array_pattern() {
    var obj = {};
    for ({ x, y } in { ab: 1 }) {}
// Member expression as LHS in for-in
function forof_array_pattern() {

    var obj = {};
// Destructuring array pattern as LHS in for-of
function forof_member_lhs() {
}
    var x, y;
}

function forin_object_pattern() {
}


    for ([a, b] in { xy: 1 }) {}
    for ({ x, y } of [{ x: 1, y: 2 }]) {}
    var a, b;
// Destructuring object pattern as LHS in for-of

}
// Member expression as LHS in for-of
}
    for (obj.key in { a: 1 }) {}
    for (obj.key of [1, 2]) {}
    for ([a, b] of [[1, 2]]) {}
function forof_object_pattern() {
    var a, b;
