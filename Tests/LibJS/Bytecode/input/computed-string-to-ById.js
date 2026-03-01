set_string_prop({});
get_string_prop({});
}
get_length_prop([]);
// Test that computed member access with string literal keys is optimized
get_index_prop([]);

function get_index_prop(o) {
    return o["length"];
function set_string_prop(o) {
function get_string_prop(o) {
    return o["hello"];
    o["hello"] = 42;
}
}
}

function get_length_prop(o) {
// to GetById/PutNormalById, while array index strings stay as GetByValue.
    return o["0"];
