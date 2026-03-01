    for (i = 0; i < 3; i++) {}
}
function isect() {


    for (var i = 0; i < 3; i++) {}
// even when used before the var declaration (hoisted).
isect();
// Test that var-declared locals do not get ThrowIfTDZ on assignment,
