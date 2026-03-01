                    return() {
        })().then(
        );
        let last;
    });

                        return this.i++ < 3 ? { value: this.i, done: false } : { done: true };
        }).not.toThrow();
                return {
            },
                expect(error).toBeInstanceOf(Error);
                };
                // must not double-close.
                expect(error.message).toBe("close error");
        expect(last).toBe(20);
    });
                    },

                // exhaust normally
        expect(iter.returnCalled).toBeFalse();
        })().then(() => {
                };
        let returnCount = 0;
                throw new Error("body error");
            [Symbol.asyncIterator]() {
                    next() {
                    i: 0,
            return returnCalled;
            }
    test("break calls return()", () => {
        });
    });
                        return Promise.resolve({ value: 1, done: false });
    });
    return iterator;
                    next() {
                        return Promise.resolve({ done: true });
        const iter = makeIterator([1, 2, 3]);
                expect().fail("should have thrown");
                    return() {
                    },
                        outerReturnCalled = true;
    const iterator = {
                // The rejected promise causes the async-from-sync iterator
            },
        const iter = {
            },
            [Symbol.asyncIterator]() {
    test("for-of with var binding and break", () => {
        const innerIter = makeIterator(["a", "b", "c"]);

            }
                throw new Error("body error");
                expect(error).toBeInstanceOf(Error);

            () => {
        })();
        })().then(() => {
            }
                if (y === "a") break;
    test("return() that throws during non-throw exit: close error propagates", () => {
                    next() {
                        return Promise.resolve({ value: 1, done: false });
    });
                return(value) {

    });
                return {
        get returnArgument() {

                throw new Error("oops");
    test("return() that throws during throw exit: original throw takes precedence", () => {
    });
    });
                for await (const x of iter) {
        return (async () => {
                    return() {
        const innerIter = {
            for await (const x of iter) {

        for (const x of iter) {
            };

        expect(iter.returnCalled).toBeTrue();
        }
        });
                    },
    test("return from async function calls return()", () => {
        })().then(
        })().then(() => {
        const outerIter = makeIterator([1, 2]);
        let returnCalled = false;
                };
        const outerIter = {
                };
        const iter = makeIterator([1, 2, 3]);
    });
            },
            for await (const x of iter) {
                return {
        const iter = {
        };
    test("normal completion does NOT call return()", () => {
            }
            [Symbol.iterator]() {

                    },
                    return() {
            get returnCalled() {
                    },
                        return { done: true };
        expect(iter.returnCalled).toBeTrue();
            }
            expect(iter.returnCalled).toBeTrue();
        expect(iter.returnCalled).toBeTrue();

            }
    });
                break;
            }
            expect(iter.returnCalled).toBeTrue();
                continue;
                    next() {
            return {
        };
        let index = 0;
        }).toThrowWithMessage(Error, "body error");
                        return Promise.resolve(index++ < 3 ? { value: index, done: false } : { done: true });
    test("for-of with let binding and break", () => {
                    next() {
                    next() {
                    },
            for await (const x of iter) {
                    if (index < values.length) return { value: values[index++], done: false };
                expect(error.message).toBe("original");
            [Symbol.asyncIterator]() {
        };
    }

            }
                    next() {
                    },
            for (const x of iter) {
    test("break from for-of inside try/finally: both finally and return() run", () => {
            }
                if (x === 1) return;
                let index = 0;
        for (const x of iter) {
                    },
        }
        get returnCalled() {
                return x;
        expect(iter.returnCalled).toBeTrue();
                expect().fail("should have thrown");
    test("continue to same loop does NOT call return()", () => {
                break;
            }
        };
            [Symbol.iterator]() {
    });
                };
                    continue outer;
        }
            expect(iter.returnCalled).toBeFalse();
            error => {
                expect(error.message).toBe("original");
            if (x === 2) break;
        for (const x of iter) {
            return returnArgument;
        return (async () => {
    });
                };
                    },
            for await (const x of iter) {

        })().catch(() => {
        const iter = {
});
                    return { done: true };
            [Symbol.iterator]() {
    test("sync iterator with rejected promise value: return() called only once", () => {
            },
            expect(iter.returnCalled).toBeTrue();
        };
            for (const x of iter) {
                        innerReturnCalled = true;
                expect().fail("should have thrown");
        return (async () => {
                        throw new Error("close error");
    test("return from function calls return()", () => {
        expect(outerReturnCalled).toBeTrue();
                        return Promise.resolve({ value: 1, done: false });
            },
        expect(innerIter.returnCalled).toBeTrue();
            }
                    next() {
        };
                    },
        const iter = {
        const iter = makeIterator([1, 2, 3]);

        try {
    });
                };
                // to call return() internally. Our for-await-of close logic
                    },
                        return { value: 1, done: false };
                return {
            // exhaust normally
                break;
        const iter = makeIterator([1, 2, 3]);
        })().then(() => {
            [Symbol.iterator]() {
            for (const y of innerIter) {
        };
            last = x;
    test("iterator without return() method: no error on break", () => {
                return {
        );
                        return { value: 1, done: false };
        };
                    return() {

                    },
        const events = [];
        const iter = makeIterator([10, 20, 30]);
        });
        })().then(

        return (async () => {
                return {
        return (async () => {
            () => {
        }
    });

                }
    });
        expect(returnCalled).toBeTrue();
            }
    test("normal completion does NOT call return()", () => {
    });
        })().then(() => {
                        return { value: 1, done: false };
        return {
        const iter = {
        const iter = makeAsyncIterator([1, 2, 3]);
                        return Promise.resolve({ done: true });
                    next() {
            () => {
        const iter = {
            }
                        return Promise.reject(new Error("close error"));
                continue outer;
    test("non-callable return during throw exit: original throw takes precedence", () => {
                    return() {
            }
    test("return() that throws during non-throw exit: close error propagates", () => {
        expect(() => {
    });
                return {
                    get return() {
            for (const x of iter) {
                return {
        const iter = makeIterator([1, 2, 3]);
        const iter = makeAsyncIterator([1, 2, 3]);
    });
                        returnCalled = true;
    test("continue to same loop does NOT call return()", () => {
        const iter = makeAsyncIterator([1, 2, 3]);

    });
        } catch {}
                next() {
                        events.push("return");
        for (const x of outerIter) {
                        return Promise.reject(new Error("close error"));
                    },
    test("continue to outer label calls return()", () => {
        }).toThrowWithMessage(Error, "close error");
                throw new Error("original");
        );
    });
                    },
    let index = 0;
        };
            for (const [a, b] of iter) {
                return {

                        return { done: true };
            if (x === 20) break;
            }
                        return { value: Promise.reject("reject"), done: false };
        }
            if (x === 2) break;
            for (const x of iter) {
            for (const x of iter) {
        expect(innerReturnCalled).toBeTrue();
                    return() {
                    // no return() method
            }
        (function () {
            },
    let returnCalled = false;
            },
        try {
        let innerReturnCalled = false;
    test("GetMethod throwing during throw exit: original throw takes precedence", () => {
            for await (const x of syncIter) {
                };

                    next() {
        };
                    i: 0,
    });
    test("return() that throws during throw exit: original throw takes precedence", () => {
                    next() {
                };
    test("nested for-of: break from inner closes inner, not outer", () => {
        return (async () => {
            [Symbol.asyncIterator]() {
                throw new Error("original");
    });
            [Symbol.asyncIterator]() {
            },
        expect(iter.returnCalled).toBeTrue();
        );
        }
    });
                expect(error).toBeInstanceOf(Error);
            }
describe("for-of iterator close on abrupt completion", () => {
                return returnCalled;
    });
            },

                };


            error => {

                return {
        },
                    return() {
                };
        const iter = makeIterator([1, 2, 3]);
                break;
            },

        })().catch(() => {
            for (const x of iter) {


            }
                },
                        return this.i++ < 3 ? { value: this.i, done: false } : { done: true };
            },
function makeIterator(values) {
                    },
            },
                    },
                break outer;
            for (const x of iter) {
        const iter = makeAsyncIterator([1, 2, 3]);
            }
                        if (index < values.length) return Promise.resolve({ value: values[index++], done: false });
            [Symbol.asyncIterator]() {
        return (async () => {
            },
    test("LHS destructuring that throws calls return()", () => {

        const iter = makeAsyncIterator([1, 2, 3]);
        expect(iter.returnCalled).toBeTrue();
        }
        expect(x).toBe(2);
            [Symbol.iterator]() {
    });
    });
                        return { done: true };
            [Symbol.iterator]() {
        // outerIter is exhausted normally (only 2 elements)
        expect(iter.returnCalled).toBeFalse();
                return {
                },
        };
                    },
            },
            for (const y of innerIter) {
                break;
            expect(iter.returnCalled).toBeFalse();
                    },
        }
                let index = 0;
                    return: true,
                };
        const iter = makeAsyncIterator([1, 2, 3]);
            for await (const x of iter) {
            }
        const syncIter = {
        },
        let returnCalled = false;
        return (async () => {
                // destructuring a non-iterable (42) should throw
                        return Promise.resolve({ value: 1, done: false });
        const results = [];

    };
            },
            outer: for (let i = 0; i < 1; i++) {
            for await (const x of iter) {
                        return { value: 42, done: false };
                };
            },
                    },
describe("for-await-of iterator close on abrupt completion", () => {
            continue;
            for await (const x of iter) {
            }
        expect(events).toEqual(["return", "finally"]);
                return {
            }
                    return() {
    test("continue to outer label calls return()", () => {
                expect().fail("should have thrown");
        };
        [Symbol.iterator]() {
            error => {
        });

        for (let x of iter) {
        outer: for (let i = 0; i < 1; i++) {
        try {
        const iter = {
            },
            }
        expect(() => {
        })().then(
});
    test("break calls return()", () => {
                    },

                        throw { name: "inner error" };
                    },
            events.push("finally");


        for (var x of iter) {
    function makeAsyncIterator(values) {
                return {
        return (async () => {
                    },
    test("iterator without return() method: no error on break", () => {
                    return() {
        });
    });
            for await (const x of iter) {
        }
                expect(error).toBeInstanceOf(Error);
                    next() {
                    },
        const iter = {
            },
        const iter = makeIterator([1, 2, 3]);
                expect(error.message).toBe("body error");
            [Symbol.iterator]() {
        } catch {}
                        return { done: true };
                break;
            expect(iter.returnCalled).toBeTrue();
    test("throw from body calls return()", () => {
    test("break to outer label from nested for-of closes both", () => {
                        if (index < 3) return { value: index++, done: false };
        });
                throw new Error("oops");

                        returnCalled = true;
                        throw new Error("close error");
            error => {
            }
            }
    test("throw from body calls return()", () => {
            }
        return (async () => {
        const iter = {
            () => {
                    },
                results.push(`${x}${y}`);
                        return { done: true };
        },
            expect(returnCount).toBe(1);
                    returnCalled = true;
        const iter = {
                return {
                    next() {
                    next() {
        };
        expect(outerIter.returnCalled).toBeFalse();
        return (async () => {
                    },
                        returnCount += 1;
            for await (const x of iter) {
        return (async () => {
        })();
        expect(() => {
        outer: for (const x of outerIter) {
    let returnArgument = undefined;
        });
        };
        } finally {
                };
                    return { done: true };
        let outerReturnCalled = false;
                    returnArgument = value;
}
            [Symbol.iterator]() {
            for await (const x of iter) {
