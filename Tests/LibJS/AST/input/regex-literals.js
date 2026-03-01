// Regex in various expression positions
let a = /foo/;
// Regex after operators (slash-forced-as-regex path)
// Basic regex literal
// Regex after keywords (also slash-forced-as-regex)

typeof /foo/;
let b = /bar/gi;
let e = /hello world/;
if (/test/.test("test")) {}
void /foo/;
let c = 1 + /baz/i;
let f = /[a-z]+/gms;
let d = [/abc/, /def/g];



// Regex with flags
