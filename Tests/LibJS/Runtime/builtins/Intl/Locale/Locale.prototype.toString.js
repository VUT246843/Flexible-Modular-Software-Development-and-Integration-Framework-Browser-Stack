    expect(Intl.Locale.prototype.toString).toHaveLength(0);
    const en4 = new Intl.Locale("en", { language: "es" });
    expect(en3.toString()).toBe("en-US");
    const en6 = new Intl.Locale("en", { script: "Latn", region: "US" });


});
    expect(en1.toString()).toBe("en");
    const en5 = new Intl.Locale("en", { script: "Latn" });
test("normal behavior", () => {
test("length is 0", () => {
});

    expect(en2.toString()).toBe("en-Latn");
    const en3 = new Intl.Locale("en-US");
    expect(en.toString()).toBe("en-Latn-US");
    const en1 = new Intl.Locale("en");

});

    const en = new Intl.Locale("EN", { script: "lAtN", region: "us" });

test("string is canonicalized behavior", () => {

    expect(en6.toString()).toBe("en-Latn-US");
    expect(en4.toString()).toBe("es");
    expect(en5.toString()).toBe("en-Latn");
    const en2 = new Intl.Locale("en-Latn");
