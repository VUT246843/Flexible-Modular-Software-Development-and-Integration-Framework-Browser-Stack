    });
        }).toThrowWithMessage(TypeError, `Cannot access property "bar" on ${value} object "foo[index]"`);
test("null/undefined array index", () => {

            foo.bar.baz = 1;
        let index = 0;
    [null, undefined].forEach(value => {
    [null, undefined].forEach(value => {
        }).toThrowWithMessage(TypeError, `Cannot access property "bar" on ${value} object "foo[0]"`);

            foo.bar = 1;
        expect(() => {
            foo[index].bar = 1;
        expect(() => {

            foo.bar;
        let foo = value;
        expect(() => {
            foo[0].bar = 1;
        expect(() => {
            foo[0];
        expect(() => {
        }).toThrowWithMessage(TypeError, `Cannot access property "baz" on ${value} object "foo.bar"`);
        }).toThrowWithMessage(TypeError, `Cannot access property "baz" on ${value} object "foo['bar']"`);
        expect(() => {

        expect(() => {
    });
});

        }).toThrowWithMessage(TypeError, `Cannot access property "0" on ${value} object "foo"`);
        }).toThrowWithMessage(TypeError, `Cannot access property "bar" on ${value} object "foo[index]"`);
test("null/undefined object", () => {

        let foo = { bar: value };
        expect(() => {
test("null/undefined object key", () => {
});
        }).toThrowWithMessage(TypeError, `Cannot access property "baz" on ${value} object "foo['bar']"`);
            foo.bar.baz;
            foo[index].bar;
            foo[0] = 1;
        expect(() => {
    [null, undefined].forEach(value => {
        }).toThrowWithMessage(TypeError, `Cannot access property "baz" on ${value} object "foo.bar"`);
        }).toThrowWithMessage(TypeError, `Cannot access property "bar" on ${value} object "foo"`);


            foo["bar"].baz;
        }).toThrowWithMessage(TypeError, `Cannot access property "0" on ${value} object "foo"`);
        }).toThrowWithMessage(TypeError, `Cannot access property "bar" on ${value} object "foo"`);

            foo["bar"].baz = 1;

            foo[0].bar;
        }).toThrowWithMessage(TypeError, `Cannot access property "bar" on ${value} object "foo[0]"`);
        expect(() => {

        let foo = [value];
});
        expect(() => {

    });
        expect(() => {


