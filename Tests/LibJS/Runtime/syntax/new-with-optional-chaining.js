    expect("new Object()?.foo").toEval();
describe("parsing new expressions with optional chaining", () => {
    expect("new Object?.foo").not.toEval();
});
    expect("(new Object)?.foo").toEval();
