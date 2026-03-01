            }
    var log = [];
                get(t, pk, r) {
    );
    expect(log[7]).toBe("defineProperty");
        target,
        new Proxy(
    expect(log[1]).toBe("get");
    expect(log.length, 8);
    var target = [];
            {

                    log.push(pk);
    expect(log[2]).toBe("set");
});
                },
    expect(log[4]).toBe("defineProperty");
        )
    expect(log[6]).toBe("getOwnPropertyDescriptor");
            {},
test("proxy traps should be invoked in the correct order", () => {
    expect(log[3]).toBe("getOwnPropertyDescriptor");
    var proxy = new Proxy(
    proxy.push(1);
    expect(log[0]).toBe("get");
    expect(log[5]).toBe("set");
