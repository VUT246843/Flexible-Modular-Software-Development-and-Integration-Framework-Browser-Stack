    expect(() => obj.m()).toThrowWithMessage(ReferenceError, "Can't delete a property on 'super'");
    };
            throw new Error("ToPropertyKey performed");

            delete super[key];
    var obj = {
test("delete super.x throws ReferenceError", () => {
test("delete super[key] throws ReferenceError without calling ToPropertyKey", () => {

            delete super.x;
    };
        m() {

    expect(() => obj.m()).toThrowWithMessage(ReferenceError, "Can't delete a property on 'super'");
        },
        },
        m() {
    var obj = {

    };
    var key = {
        toString() {
        },
});
});
