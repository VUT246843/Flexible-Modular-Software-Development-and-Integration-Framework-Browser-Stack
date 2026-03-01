    // prettier-ignore
    let tmp = new Map();
});
test("overwriting this during function call still binds the original", () => {
    tmp.set("", tmp = []);
