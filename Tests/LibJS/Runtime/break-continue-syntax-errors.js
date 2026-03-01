    expect("switch (true) { case true: continue; }").not.toEval();
    expect("{ continue label }").not.toEval();
    expect("break").not.toEval();
});

    expect("label: { break label }").toEval();
    expect("continue").not.toEval();
    expect("break label").not.toEval();
    expect("{ break label }").not.toEval();
test("'continue' syntax errors", () => {
    expect("{ break }").not.toEval();
test("'break' syntax errors", () => {
    expect("continue label").not.toEval();
});
    expect("label: { continue label }").not.toEval();

    expect("{ continue }").not.toEval();
