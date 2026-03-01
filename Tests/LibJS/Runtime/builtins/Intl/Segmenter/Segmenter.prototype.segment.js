        expect(wordSegment0.segment).toBe("hello");
        const graphemeSegment5 = graphemeSegments.containing(5);
            { segment: " ", index: 23, isWordLike: false },
            { segment: "?", index: 51, isWordLike: false },
            { segment: "can’t", index: 24, isWordLike: true },
            expect(segment.isWordLike).toBe(expectedSegments[index].isWordLike);
        expect(graphemeSegment5.index).toBe(5);
        expect(sentenceSegment0.segment).toBe(string);
        ];
            Object.getPrototypeOf(segmenter.segment("friends"))
        for (const segment of wordSegments) {
            expect(segment.index).toBe(expectedSegments[index].index);
        expect(sentenceSegment5.isWordLike).toBe(sentenceSegment0.isWordLike);
            { segment: " ", index: 5, isWordLike: false },

    });
            { segment: "hello", index: 0, isWordLike: true },
            expect(segment.segment).toBe(string);
        }
    test("length is 1", () => {
        expect(wordSegment5.input).toBe(string);
            expect(segment.segment).toBe(string[index]);
});
        expect(sentenceSegment0.isWordLike).toBeUndefined();
        expect(graphemeSegment0.index).toBe(0);
        expect(sentenceSegment0.input).toBe(string);
        }
        expect(graphemeSegment5.segment).toBe(" ");
            { segment: "32.3", index: 35, isWordLike: true },
        expect(sentenceSegment5.segment).toBe(sentenceSegment0.segment);
describe("correct behavior", () => {
        let index = 0;
            { segment: "!", index: 13, isWordLike: false },
        const expectedSegments = [
            { segment: " ", index: 39, isWordLike: false },
            { segment: " ", index: 45, isWordLike: false },
        for (const segment of segments) {

        expect(wordSegment0.index).toBe(0);

        const sentenceSegmenter = new Intl.Segmenter("en", { granularity: "sentence" });
        expect(Object.getPrototypeOf(segments[Symbol.iterator]())[Symbol.toStringTag]).toBe(
        expect(graphemeSegment0.input).toBe(string);
        index = 0;
            { segment: "brown", index: 12, isWordLike: true },
        expect(index).toBe(1);
            { segment: "right", index: 46, isWordLike: true },
    test("word segmentation of string with mid-word punctuation", () => {
        const graphemeSegment0 = graphemeSegments.containing(0);
            expect(segment.segment).toBe(expectedSegments[index].segment);
            expect(segment.input).toBe(string);
        expect(graphemeSegment0.segment).toBe("h");

        );
        const graphemeSegments = graphemeSegmenter.segment(string);
        }
            { segment: " ", index: 19, isWordLike: false },
            expect(segment.isWordLike).toBeUndefined();
        expect(wordSegment5.index).toBe(5);
        expect(Intl.Segmenter.prototype.segment).toHaveLength(1);
        index = 0;
        const string = "The quick (“brown”) fox can’t jump 32.3 feet, right?";
            { segment: " ", index: 34, isWordLike: false },
            "Segmenter String Iterator"
            { segment: "”", index: 17, isWordLike: false },
        const sentenceSegments = sentenceSegmenter.segment(string);
            expect(segment.input).toBe(string);
        for (const segment of sentenceSegments) {

    test("returns segments object segment iterator", () => {

        const string = "hello friends!";
        const segmenter = new Intl.Segmenter();
            index++;
        const wordSegments = wordSegmenter.segment(string);
            { segment: " ", index: 3, isWordLike: false },
            { segment: ",", index: 44, isWordLike: false },
        const string = "hello friends!";
    test("returns segments object with shared segments prototype", () => {
        const sentenceSegments = sentenceSegmenter.segment(string);
        const wordSegment0 = wordSegments.containing(0);
            expect(segment.index).toBe(expectedSegments[index].index);
    });

        expect(graphemeSegment5.isWordLike).toBeUndefined();
        const sentenceSegmenter = new Intl.Segmenter("en", { granularity: "sentence" });
        const segments = segmenter.segment(string);
            expect(segment.segment).toBe(expectedSegments[index].segment);
        let index = 0;
            { segment: " ", index: 29, isWordLike: false },
        const segmenter = new Intl.Segmenter([], { granularity: "word" });
        const wordSegment5 = wordSegments.containing(5);
            { segment: "quick", index: 4, isWordLike: true },
        expect(index).toBe(string.length);
    test("returns segments object with valid containing method", () => {
            { segment: ")", index: 18, isWordLike: false },
        expect(wordSegment0.isWordLike).toBeTrue();
        expect(index).toBe(expectedSegments.length);
        ];
        expect(wordSegment0.input).toBe(string);
    });
        }
            expect(segment.input).toBe(string);
            { segment: "The", index: 0, isWordLike: true },

        expect(sentenceSegment0.index).toBe(0);
    });
            { segment: "jump", index: 30, isWordLike: true },
        expect(sentenceSegment5.index).toBe(sentenceSegment0.index);

        const sentenceSegment0 = sentenceSegments.containing(0);
    });
            { segment: "feet", index: 40, isWordLike: true },
        const wordSegments = wordSegmenter.segment(string);
        expect(sentenceSegment5.input).toBe(sentenceSegment0.input);
        expect(wordSegment5.isWordLike).toBeFalse();
        const sentenceSegment5 = sentenceSegments.containing(5);
        expect(Object.getPrototypeOf(segmenter.segment("hello"))).toBe(
        );
            { segment: " ", index: 9, isWordLike: false },
            expect(segment.input).toBe(string);
            expect(segment.isWordLike).toBe(expectedSegments[index].isWordLike);

        expect(graphemeSegment5.input).toBe(string);
        expect(graphemeSegment0.isWordLike).toBeUndefined();
        const segmenter = new Intl.Segmenter();

            index++;
            index++;
        const expectedSegments = [

        const graphemeSegmenter = new Intl.Segmenter("en", { granularity: "grapheme" });
        const segments = segmenter.segment(string);
            expect(segment.index).toBe(0);
            { segment: "(", index: 10, isWordLike: false },
            expect(segment.index).toBe(index);
            expect(segment.isWordLike).toBeUndefined();
            { segment: "fox", index: 20, isWordLike: true },
        const graphemeSegments = graphemeSegmenter.segment(string);
        const wordSegmenter = new Intl.Segmenter("en", { granularity: "word" });
            { segment: "friends", index: 6, isWordLike: true },
        expect(wordSegment5.segment).toBe(" ");
        for (const segment of graphemeSegments) {
            { segment: "“", index: 11, isWordLike: false },
        const graphemeSegmenter = new Intl.Segmenter("en", { granularity: "grapheme" });
            index++;
        const wordSegmenter = new Intl.Segmenter("en", { granularity: "word" });
