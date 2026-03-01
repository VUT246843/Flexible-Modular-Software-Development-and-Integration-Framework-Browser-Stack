    TEST_TO_ASCII("Bücher.de"sv, "xn--bcher-kva.de");
    };
#include <LibTest/TestCase.h>
#undef TEST_TO_ASCII
}
 */
    TEST_TO_ASCII("βόλος"sv, "xn--nxasmm1c"sv);
TEST_CASE(to_ascii)
    TEST_TO_ASCII("\u0646\u0627\u0645\u0647\u0627\u06CC"sv, "xn--mgba3gch31f"sv);
{
 * SPDX-License-Identifier: BSD-2-Clause
    EXPECT(to_ascii(Utf8View("xn--whf-cec.com"sv)).is_error());
    EXPECT(to_ascii(Utf8View("xn--o-ccb.com"sv)).is_error());
    TEST_TO_ASCII("ö.com"sv, "xn--nda.com"sv);
    EXPECT(to_ascii(Utf8View("wh--f.com"sv)).is_error());
        .transitional_processing = TransitionalProcessing::Yes
    TEST_TO_ASCII_T("Faß.de"sv, "fass.de"sv);

#include <LibUnicode/IDNA.h>
    TEST_TO_ASCII("¡"sv, "xn--7a"sv);

    EXPECT(to_ascii(Utf8View("whf-.com"sv)).is_error());
#define TEST_TO_ASCII_T(input, expected) TEST_TO_ASCII(input, expected, options_with_transitional_processing)
    ToAsciiOptions const options_with_transitional_processing {
    // FIXME: Download, parse and test all cases
#define TEST_TO_ASCII(input, expected, ...) EXPECT_EQ(TRY_OR_FAIL(to_ascii(Utf8View(input), ##__VA_ARGS__)), expected)
namespace Unicode::IDNA {
    TEST_TO_ASCII("www.аррӏе.com"sv, "www.xn--80ak6aa92e.com"sv);
    TEST_TO_ASCII("A.b.c。D。"sv, "a.b.c.d."sv);

 * Copyright (c) 2023, Simon Wanner <simon@skyrising.xyz>
}
/*

    TEST_TO_ASCII("Faß.de"sv, "xn--fa-hia.de"sv);
    EXPECT(to_ascii(Utf8View("-whf.com"sv)).is_error());

    // Select cases from IdnaTestV2.txt
    TEST_TO_ASCII_T("βόλος"sv, "xn--nxasmq6b"sv);
#undef TEST_TO_ASCII_T
    TEST_TO_ASCII("\U0001FACD.ge"sv, "xn--i29h.ge"sv);
    TEST_TO_ASCII("o\u0308.com"sv, "xn--nda.com"sv);



 *
