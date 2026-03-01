// Destructuring array pattern as LHS in for-of
    var x, y;
function forin_member_lhs() {
// Member expression as LHS in for-in

    var obj = {};
    var a, b;
// Destructuring array pattern as LHS in for-in
// Destructuring object pattern as LHS in for-of
function forof_member_lhs() {


    for ({ x, y } in { ab: 1 }) {}

    for (obj.key of [1, 2]) {}
    for (obj.key in { a: 1 }) {}
    var a, b;
    var x, y;
}
    for ([a, b] in { xy: 1 }) {}
function forin_array_pattern() {
}

function forin_object_pattern() {
}
}
// Destructuring object pattern as LHS in for-in
// Member expression as LHS in for-of
}
    var obj = {};
    for ({ x, y } of [{ x: 1, y: 2 }]) {}
function forof_object_pattern() {
function forof_array_pattern() {
    for ([a, b] of [[1, 2]]) {}
}
