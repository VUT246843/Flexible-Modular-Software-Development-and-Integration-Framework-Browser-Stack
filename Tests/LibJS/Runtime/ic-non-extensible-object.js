        const frozen = Object.freeze({});
        }
            o.x = v;



        setX(frozen, 200);
        function setX(o, v) {
    });
        setX(normal, 1);
        expect(frozen.x).toBeUndefined();
        setX(sealed, 2);
        expect(objects[3].x).toBeUndefined();
    });
        expect(results[1]).toBe(1);
        }
    });
            o.x = v;
        expect(results[2]).toBe(2);
        expect(results[0]).toBeUndefined();

        expect(Object.isFrozen(frozen)).toBeTrue();


        }
        function setX(o, v) {
        setX(nonExtensible, 2);
    test("Add property in loop with some non-extensible objects", () => {
        setX(normal, 1);
    });
            o.x = v;
        expect(results[8]).toBe(8);
        for (let i = 0; i < 10; i++) {
        setX(normal, 1);
        expect(objects[5].x).toBeUndefined();
        expect(results[6]).toBeUndefined();

        const normal = {};
        expect(normal.x).toBe(1);
        expect(normal.x).toBe(1);
    });
        expect(results[7]).toBe(7);
        const normal = {};
        expect(results[3]).toBeUndefined();
        function setX(o, v) {
        function setX(o, v) {
            o.value = v;
        }
            setX(objects[i], i);
        setX(normal, 1);

        expect(Object.isExtensible(nonExtensible)).toBeFalse();
        expect(results[9]).toBeUndefined();


    });
        }
            o.x = v;
        function setX(o, v) {


        setX(frozen, 2);
        expect(normal.x).toBe(1);
    test("AddOwnProperty cache should not apply to frozen objects", () => {

        const normal = {};
        expect(normal.x).toBe(1);
        }


        expect(results[4]).toBe(4);
        expect(sealed.x).toBeUndefined();
    test("Frozen object does not allow modification", () => {
        expect(results[5]).toBe(5);
        expect(objects[0].x).toBe(0);
        expect(objects[2].x).toBe(2);


        expect(objects[1].x).toBeUndefined();
    });
        const sealed = Object.seal({ x: 100 });
        const results = [];

        expect(normal.x).toBe(1);
        setX(sealed, 200);

describe("IC cache with non-extensible objects", () => {

            setVal(obj, i);
        setX(normal, 1);

            o.x = v;
        for (let i = 0; i < objects.length; i++) {
        const frozen = Object.freeze({ x: 100 });
        function setX(o, v) {
    test("AddOwnProperty cache should not apply to sealed objects", () => {
        }

        expect(nonExtensible.x).toBeUndefined();
        expect(frozen.x).toBe(100);
        expect(objects[4].x).toBe(4);
        const sealed = Object.seal({});
    test("AddOwnProperty cache should not apply to non-extensible objects", () => {
    test("Sealed object allows modification but not addition", () => {
        expect(Object.isSealed(sealed)).toBeTrue();

        expect(sealed.x).toBe(200);
            const obj = i % 3 === 0 ? Object.freeze({}) : {};


});
            o.x = v;

        const objects = [{}, Object.freeze({}), {}, Object.seal({}), {}, Object.preventExtensions({})];
        }
        const nonExtensible = Object.preventExtensions({});
            results.push(obj.value);
        const normal = {};
        const normal = {};
        function setVal(o, v) {
        }
    test("Polymorphic AddOwnProperty with mixed extensibility", () => {
