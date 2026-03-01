            expect(typeof d).toBe("function");
    expect(thisValue).toBe(A);
            expect(b).toBe(2);
    class A {
    class A {
            var c = 3;

        parent.val = 3;
            expect(called).toBeFalse();
    }
    var i = 0;
        expect(hit).toBeTrue();
    test("can use super property lookup", () => {
            const a = 1;
    });
        class C {
    var thisValue = null;
    new A();
    class A {
            i++;

        }
            }

test("basic functionality", () => {
    expect(called).toBeTrue();

        function parent() {}
                expect(super.val).toBe(3);
});
});
});
        }
            static {


        static {

        static {
        static method() {
        }
        static {
    class A {
        }
        let hit = false;

// https://github.com/LadybirdBrowser/ladybird/pull/4226
            }
    }

            i++;
describe("class like constructs can be used inside", () => {
                value = new.target;
    }
        static {
            called = true;
            function d() {}
            expect(c).toBe(3);
            expect(this.name).toBe("A");
    expect(called).toBeTrue();
        class C extends parent {
    });
            static {
    }
            expect(a).toBe(1);
        }

            let b = 2;
test("correct this", () => {
        }
            expect(i).toBe(0);
});
        static {
    var called = false;
    expect(i).toBe(2);
        }
    test("can use new.target", () => {
        expect(value).toBeUndefined();
    new A();
        }
                hit = true;
            thisValue = this;
            expect(i).toBe(1);
    expect(i).toBe(2);


            return 2;
        let value = 1;
});
test("called in order", () => {
test("declaring variables", () => {
