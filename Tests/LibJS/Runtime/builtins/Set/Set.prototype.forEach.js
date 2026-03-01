            if (val === 1) {
        set.forEach(val => {
            expect(value1).toBe(value2);
        set.forEach(val => {
});
                expect(set).toHaveSize(3);
        const set = new Set([1, 2, 3]);
            new Set().forEach(undefined);
            }
    });
                callbackCalled++;
            visited.push(val);
        const visited = [];
        expect(
                expect(set.delete(3)).toBeTrue();
            })
                expect(set.delete(val)).toBeTrue();
        expect(set).toHaveSize(2);
        });
            expect(val).not.toBe(3);
        const set = new Set([1, 2]);

    });
describe("normal behavior", () => {
    test("adding items during forEach also get visited", () => {
        expect(callbackCalled).toBe(3);
        });
        expect(callbackCalled).toBe(0);
        expect(set).toHaveSize(2);
            visited.push(val);

        expect(visited).toEqual([1, 2, 1, 2, 1]);
            if (val <= 2) set.add(4 * val);
            }

            }
                expect(set).toHaveSize(2);
                expect(val).toBe(3);
        const visited = [];
            }
            expect(set).toBe(a);
describe("modification during iteration", () => {
            } else if (val === 3) {
        expect(set).toHaveSize(3);
        });
    test("adding a new item and removing it before it gets visited means it never gets visited", () => {
            })
    test("removing and adding in the same iterations", () => {
        let n = 3;
                set.add(1);
    test("requires at least one argument", () => {
            if (val === 1) {
        const visited = [];
                expect(set).toHaveSize(3);
    test("removing an item before it is visited means it doesn't get visited", () => {
                expect(set.delete(1)).toBeTrue();
            first = false;
        });

        ).toBeUndefined();
                expect(set).toHaveSize(3);
            visited.push(val);
        });
        });
            } else if (val === 2) {
        expect(set).toHaveSize(3);
    });

    test("callback receives value twice and set", () => {
    });

    });

                set.add(1);
    });
            if (val === 2) {
        }).toThrowWithMessage(TypeError, "undefined is not a function");
        expect(visited).toEqual([1, 3]);
    });
        set.forEach(val => {

});
            }
        const set = new Set([1, 2]);
        expect(

        const visited = [];
            visited.push(val);
    test("calls callback once for every item", () => {

            expect(a.has(value1)).toBeTrue();
                expect(set.delete(2)).toBeFalse();
    test("callback must be a function", () => {
            new Set().forEach();
            visited.push(val);
        var a = new Set([1, 2, 3]);

        ).toBeUndefined();
            if (n-- > 0) {
                callbackCalled++;
    test("never calls callback with empty set", () => {
            } else {
        expect(visited).toEqual([1, 2, 3, 1]);

        });
    });
        expect(set).toHaveSize(4);
    test("removing and readding the same item means it can get visited n times", () => {
        expect(visited).toEqual([1, 2]);
                expect(set.delete(2)).toBeTrue();
                set.add(val);
                expect(set).toHaveSize(2);
            new Set([1, 2, 3]).forEach(() => {
            visited.push(val);
            new Set().forEach(() => {
        const set = new Set([1, 2, 3]);
        expect(() => {
        set.forEach(val => {
        }).toThrowWithMessage(TypeError, "undefined is not a function");
        set.forEach(val => {
        const visited = [];
            if (val === 1 && first) {
        expect(visited).toEqual([1, 2, 3, 1]);
        expect(() => {
        expect(visited).toEqual([1, 2, 4, 8]);

test("length is 1", () => {

    });
        let first = true;

        var callbackCalled = 0;
    test("removing an item after it was visited and adding it again means it gets visited twice", () => {
    expect(Set.prototype.forEach).toHaveLength(1);
        expect(set).toHaveSize(2);
                set.add(3);
        var callbackCalled = 0;
        a.forEach((value1, value2, set) => {

        const set = new Set([1, 2, 3]);
});

    });

        const set = new Set([1, 2]);
describe("errors", () => {
                expect(set.delete(1)).toBeTrue();
});
        const visited = [];
        set.forEach(val => {
    });
