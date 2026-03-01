        expect(extractLineNumber(caught, "peepholeCompareFuse")).toBe(79);

            if (x === 1) {
        expect(extractLineNumber(caught, "peepholeMultiple")).toBe(103);
            peepholeJumpFalse(false);
            null.x;
            if (x > 100) {
        } catch (e) {
    if (!error || !error.stack) return undefined;
    // Combined: Multiple jump elisions from sequential if-return blocks,
    // into a single instruction (e.g., JumpLessThan). The comparison is
        let caught;
            caught = e;
}
    // (to the short-circuit target).
            if (x < 0) {
        }
    const match = error.stack.match(re);
                return "one";
        let caught;
        } catch (e) {
    // Optimization: Jump-to-next-block elision.
                return "two";
            if (x) {
    // Optimization: JumpIf to JumpTrue conversion.
    });

        expect(extractLineNumber(caught, "peepholeJumpElision")).toBe(22);
    });
        try {
        try {
        }
            }
            }
            caught = e;
    // Optimization: fuse_compare_and_jump.
    return match ? parseInt(match[1]) : undefined;
        }
        try {
            peepholeMultiple(42);
        }
            caught = e;

    // and that Jump is elided. Before the fix, a phantom source map entry
            peepholeJumpTrue(0);
        }
    // from the elided Jump sat at the offset where null.x's first
                return "big";
        function peepholeJumpFalse(x) {
        function peepholeJumpTrue(x) {
        try {
function extractLineNumber(error, functionName) {
        let caught;
        }
// Tests that Error.stack reports correct line numbers after bytecode
    // A comparison (e.g., LessThan) immediately followed by JumpIf is fused
describe("source map correctness after peephole optimizations", () => {
    // rewound, leaving duplicate source map entries at the same offset.
        } catch (e) {
            }
        function peepholeMultiple(x) {
        } catch (e) {
    });
    test("jump to next block elision", () => {
                x = 1;
            }
    // instruction is placed, giving it the wrong line number.
        }
            caught = e;
            null.x;
                return 1;
        try {
            peepholeCompareFuse(1);
    test("multiple sequential peephole optimizations", () => {
    // with a JumpFalse to the false target.
        }
        let caught;
        function peepholeCompareFuse(x) {

            caught = e;
            if (x === 2) {
    const re = new RegExp(`${functionName}.*:(\\d+):\\d+`);
            peepholeJumpElision(true);
    // The if-body block ends with a Jump to the very next block (after_if),
            let y = x || null;
    // When a JumpIf's true target is the very next block, it gets replaced
    });
        let caught;
});
            if (x) {
                return -1;
        }
    // is the next block (evaluate rhs), so it becomes JumpTrue
            y.foo;
// peephole optimizations that skip, replace, or fuse instructions.
        } catch (e) {
    // Optimization: JumpIf to JumpFalse conversion.

    test("jump-if to jump-true conversion", () => {
        expect(extractLineNumber(caught, "peepholeJumpTrue")).toBe(59);
    test("jump-if to jump-false conversion", () => {
        function peepholeJumpElision(x) {
    // each with fused comparisons.
            null.x;
        expect(extractLineNumber(caught, "peepholeJumpFalse")).toBe(41);

            }
    // The logical OR operator generates a JumpIf where the false target
        }
            null.x;
    });
    test("fused compare and jump", () => {
            }
