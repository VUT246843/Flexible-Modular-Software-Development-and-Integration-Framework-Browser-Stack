            },
        const iter = set.values();
});
            next(...args) {

        const newProto = {
    });
        }
            next(...args) {
        }
    test("override next() on individual Map iterator via setPrototypeOf", () => {
        for (const v of iter) {
        Object.setPrototypeOf(iter, newProto);
        for (const v of iter) {
describe("redefine next() in built in iterators", () => {
                count++;
        const originalNext = iter.next;
                return this;
        };
                return originalNext.apply(this, args);
            [Symbol.iterator]() {
        Object.setPrototypeOf(iter, newProto);
        let count = 0;
        const newProto = {
                return this;
        const newProto = {
        Object.setPrototypeOf(iter, newProto);
        const iter = map.values();
        }
            [Symbol.iterator]() {
                return originalNext.apply(this, args);
    });
            },
            },
        const iter = [1, 2, 3][Symbol.iterator]();
                return originalNext.apply(this, args);
        let count = 0;
            },
        const originalNext = iter.next;
        let count = 0;
            next(...args) {
                count++;
            [2, 2],
        expect(count).toBe(4);
                count++;
    test("override next() on individual Set iterator via setPrototypeOf", () => {
        const originalNext = iter.next;
        const set = new Set([1, 2, 3]);
        const map = new Map([
        expect(count).toBe(4);
        };
            },
            },
        expect(count).toBe(4);
    });
            [Symbol.iterator]() {
            [3, 3],
                return this;

    test("override next() on individual Array iterator via setPrototypeOf", () => {
        for (const v of iter) {
            [1, 1],
        };
        ]);
