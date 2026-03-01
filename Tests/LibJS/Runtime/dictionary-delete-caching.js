        for (let i = 0; i < 1000; i++) {
                expect(obj["prop" + i]).toBeUndefined();
    });

        let accessorCalls = 0;
        expect(Object.keys(obj)).toHaveLength(9);
    }
        expect(obj.prop76).toBe(76);

                expect(obj["prop" + i]).toBeUndefined();
        expect(obj.prop26).toBe(26);
    test("basic delete preserves other properties", () => {
        return obj;
 * SPDX-License-Identifier: BSD-2-Clause
    test("multiple deletes preserve remaining properties", () => {
        let obj = {};

            obj["prop" + i] = i;
        }
            obj["prop" + i] = i;
        for (let i = 0; i < count; i++) {
                expect(obj["prop" + i]).toBeUndefined();
            delete obj["prop" + idx];

        expect(Object.getOwnPropertyDescriptor(obj, "prop24").value).toBe(24);
    function makeDictionaryObject(count = DICTIONARY_THRESHOLD) {
        Object.defineProperty(obj, "accessor", {
            }

});
            }
                expect(obj["prop" + i]).toBe(i);
    const DICTIONARY_THRESHOLD = 100;

        let mid = Math.floor(DICTIONARY_THRESHOLD / 2);
        expect(obj.prop74).toBe(74);
        expect(obj.prop24).toBe(24);
        let obj = makeDictionaryObject(50);

        delete obj.prop5;


            obj["prop" + i] = i;
            for (let i = 0; i < DICTIONARY_THRESHOLD; i++) {
        }
        }
        expect(Object.values(obj)).toHaveLength(9);
        expect(Object.keys(obj).includes("prop5")).toBeFalse();
            delete obj["prop" + i];

    test("delete and property descriptor", () => {

    });
        for (let j = 0; j < 10; j++) {
        expect(obj.newProp).toBe("new value");
 *
        }

        for (let idx of deleted) {
        delete obj["prop" + mid];
        let obj = {};
        let obj = makeDictionaryObject();
        expect(Object.getOwnPropertyDescriptor(obj, "prop26").value).toBe(26);
        let mid = Math.floor(DICTIONARY_THRESHOLD / 2);
        expect(obj["prop" + (mid + 1)]).toBe(mid + 1);
    });
        }
                expect("prop" + mid in obj).toBeFalse();
            if (i === mid) {

        expect(obj.hasOwnProperty("prop25")).toBeFalse();
            if (i === mid) {
        }
    test("delete with accessor properties", () => {
        delete obj.prop25;

        expect(Object.getOwnPropertyDescriptor(obj, "prop25")).toBeUndefined();
    });


    test("delete then add new property", () => {
        let obj = makeDictionaryObject(50);
        delete obj.prop25;
            configurable: true,
            }

                accessorCalls++;
        });
        expect(obj["prop" + mid]).toBeUndefined();
        expect(obj.hasOwnProperty("prop24")).toBeTrue();
        }
            } else {

                expect(obj["prop" + i]).toBe(i);
        }
            obj["prop" + i] = i;
        }
        for (let i = 0; i < 1000; i++) {
    });
    test("delete and Object.keys/values/entries", () => {
        for (let i = 0; i < DICTIONARY_THRESHOLD; i++) {
        // Access again after delete
        }
 * Copyright (c) 2026, Andreas Kling <andreas@ladybird.org>
        for (let i = 0; i < DICTIONARY_THRESHOLD; i++) {
        for (let i = 0; i < 50; i++) {
                expect(obj["prop" + i]).toBeUndefined();
            get() {
        let mid = Math.floor(DICTIONARY_THRESHOLD / 2);

    test("delete and hasOwnProperty", () => {

        let obj = {};


        let obj = {};
/*
    test("repeated access after delete (cache invalidation)", () => {
        for (let i = 50; i < 100; i++) {
 */
        for (let i = 0; i < DICTIONARY_THRESHOLD; i++) {
        for (let i = 0; i < 10; i++) {
                expect(obj["prop" + i]).toBe(i);
            if (i % 2 === 0) {
            }
            } else {

    test("stress test - many deletes", () => {
        expect(Object.entries(obj)).toHaveLength(9);
    });
        for (let i = 0; i < 1000; i += 2) {
        expect(obj["prop" + (mid - 1)]).toBe(mid - 1);
        delete obj["prop" + mid];
        expect(obj.hasOwnProperty("prop26")).toBeTrue();
        let obj = makeDictionaryObject();
    });
                return 999;
        expect(obj.accessor).toBe(999);
    });

        let deleted = [0, 10, 50, 90, 99];
        delete obj.prop25;
            obj["prop" + i] = i;
            } else {
describe("dictionary mode objects remain cacheable after property deletion", () => {

        obj.newProp = "new value";

    });
        delete obj["prop" + mid];

        // Populate caches
            }

        expect(accessorCalls).toBe(1);
                void obj["prop" + i];

        }
        delete obj.prop75;
        let obj = makeDictionaryObject();
            },
        }
            } else {
        let obj = makeDictionaryObject();
                expect(obj["prop" + i]).toBe(i);
            if (deleted.includes(i)) {
