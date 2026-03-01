    (function () {
        functionThis = this;
});
    let functionThis;
    "use strict";
    })();
    expect(functionThis).toBeUndefined();
test("strict mode does not apply global object to |this|", () => {
