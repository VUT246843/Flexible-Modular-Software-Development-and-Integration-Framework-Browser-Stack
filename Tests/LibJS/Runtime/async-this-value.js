    new X().boog();
test("this value in async function", () => {
        this.boog = async () => {
            this.f = await null;
    }
    function X() {
        };
});
