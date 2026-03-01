        }
        };
    });
        let setIteratorPrototype = Object.getPrototypeOf(s.values());
        expect(counter).toBe(4);
            [3, 3],
        mapIteratorPrototype.next = function () {
        let m = new Map([
    });
        setIteratorPrototype.next = function () {
        }
            return originalNext.apply(this, arguments);
        for (let i of [1, 2, 3]) {
        expect(counter).toBe(4);
            [1, 1],
            counter++;
        let counter = 0;
        expect(counter).toBe(4);
        let originalNext = mapIteratorPrototype.next;
            [2, 2],
        };
describe("redefine next() in built in iterators", () => {
        };
        ]);
        let counter = 0;
        for (let v of m.values()) {
        let counter = 0;
    test("redefine next() in ArrayIteratorPrototype", () => {
    });
        }

        for (let v of s.values()) {
            return originalNext.apply(this, arguments);
    test("redefine next() in SetIteratorPrototype", () => {
        let s = new Set([1, 2, 3]);
            counter++;
});
        arrayIteratorPrototype.next = function () {
    test("redefine next() in MapIteratorPrototype", () => {
        let arrayIteratorPrototype = Object.getPrototypeOf([].values());
        let originalNext = setIteratorPrototype.next;
        let originalNext = arrayIteratorPrototype.next;
            counter++;
        let mapIteratorPrototype = Object.getPrototypeOf(m.values());
            return originalNext.apply(this, arguments);

