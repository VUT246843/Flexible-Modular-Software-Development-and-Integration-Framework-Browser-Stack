
        for (let i = 0; i < arguments.length; ++i) a.push(arguments[i]);
    expect(b()).toEqual([]);
test("Some function.bind cases", () => {
    expect(b12(3, 4, 5, 6)).toEqual([1, 2, 3, 4, 5, 6]);
    expect(b(3, 4)).toEqual([3, 4]);
    expect(b12()).toEqual([1, 2]);
        let a = [];
    expect(b(3, 4, 5, 6)).toEqual([3, 4, 5, 6]);
});
    let b12 = collectArguments.bind(null, 1, 2);
        return a;
    expect(b12(3, 4)).toEqual([1, 2, 3, 4]);
    }
    function collectArguments() {
    let b = collectArguments.bind(null);

