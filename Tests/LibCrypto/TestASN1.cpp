    EXPECT_DATETIME("20010203040506Z"sv, 2001, 2, 3, 4, 5, 6, 0);
    EXPECT_DATETIME("20010203040506+0000"sv, 2001, 2, 3, 4, 5, 6, 0);
    EXPECT_DATETIME("220911220000Z"sv, 2022, 9, 11, 22, 0, 0);
    EXPECT_DATETIME("2002040608"sv, 2002, 4, 6, 8, 0, 0, 0);
    (void)Crypto::ASN1::parse_utc_time("010101010101"sv);
 */
}
    // YYMMDDhhmm[ss]
{
    roundtrip_value(TRY_OR_FAIL(Crypto::UnsignedBigInteger { 2 }.shift_left(256)));
    EXPECT_DATETIME("200204060810Z"sv, 2002, 4, 6, 8, 10, 0, 0);
    EXPECT_DATETIME("15010203040506Z"sv, 1501, 2, 3, 4, 5, 6, 0);
#define EXPECT_DATETIME(sv, y, mo, d, h, mi, s) \
    EXPECT_DATETIME("990101010101Z"sv, 1999, 1, 1, 1, 1, 1);
}
    roundtrip_value(nullptr);
    EXPECT_DATETIME("200204060810"sv, 2002, 4, 6, 8, 10, 0, 0);
    // Designed to fail once we support offsets:
        MUST(encoder.write(0x5678u));  // privateExponent

    // ...
    roundtrip_value(Crypto::UnsignedBigInteger { 1 });
    EXPECT_EQ(MUST(decoder.read<Crypto::UnsignedBigInteger>()), 0x1234u);  // modulus
    EXPECT_DATETIME("500101010101Z"sv, 1950, 1, 1, 1, 1, 1);
    roundtrip_value(ByteString { "Hello, World!\n" });
        auto encoded = encoder.finish();

        auto decoded = MUST(decoder.read<decltype(value)>());
    EXPECT_DATETIME("20010101010101Z"sv, 2001, 1, 1, 1, 1, 1, 0);
    // but we need to make sure that we don't crash.
    EXPECT_DATETIME("000101010101Z"sv, 2000, 1, 1, 1, 1, 1);
        MUST(encoder.write(0x9abcu));  // coefficient
    // ...
    EXPECT_EQ(MUST(decoder.read<Crypto::UnsignedBigInteger>()), 0x5678u);  // exponent2
    EXPECT_DATETIME("20010101010101+0000"sv, 2001, 1, 1, 1, 1, 1, 0);
}
    (void)Crypto::ASN1::parse_generalized_time("17520908040506Z"sv); // Gregorian switch; US, Canada, UK
    (void)Crypto::ASN1::parse_generalized_time("16100826040506Z"sv); // Gregorian switch; Germany (old Prussia)
    (void)Crypto::ASN1::parse_utc_time("0204060810"sv);
    };
        EXPECT_EQ(decoded, value);
    EXPECT_DATETIME("90010203040506Z"sv, 9001, 2, 3, 4, 5, 6, 0);
    MUST(decoder.leave());                                                 // Sequence
{
    Crypto::ASN1::Encoder encoder;

TEST_CASE(test_utc_boring)
    // This test just makes sure that we don't crash.
    (void)Crypto::ASN1::parse_generalized_time("15871026040506Z"sv); // Gregorian switch; Hungary
}
    EXPECT_DATETIME("980101010101Z"sv, 1998, 1, 1, 1, 1, 1);
    EXPECT(decoder.eof());                                                 // no other data
    EXPECT_EQ(Crypto::ASN1::parse_generalized_time(sv).value(), UnixDateTime::from_unix_time_parts(y, mo, d, h, mi, s, ms))
     *   otherPrimeInfos   OtherPrimeInfos OPTIONAL
TEST_CASE(test_utc_missing_z)
    EXPECT_EQ(MUST(decoder.read<Crypto::UnsignedBigInteger>()), 0xdef0u);  // prime2
    roundtrip_value(Crypto::ASN1::BitStringView { { { 0x00, 0x01, 0x02, 0x03 } }, 3 });
    roundtrip_value(false);

#include <LibCrypto/ASN1/DER.h>
    EXPECT_DATETIME("20020406081012.567"sv, 2002, 4, 6, 8, 10, 12, 567);
    (void)Crypto::ASN1::parse_generalized_time("20210229040506Z"sv); // Not a leap year (not divisible by 4)
    EXPECT_DATETIME("010101010101Z"sv, 2001, 1, 1, 1, 1, 1);
    // Towards zero
    EXPECT_EQ(MUST(decoder.read<Crypto::UnsignedBigInteger>()), 0x10001u); // publicExponent
#include <LibTest/TestCase.h>
    // Problematic dates
    // Towards the positive

    EXPECT_DATETIME("20220911220000+0600"sv, 2022, 9, 11, 22, 0, 0, 0);
{
    // The following dates don't exist. I'm not sure what the "correct" result is,
{
    EXPECT_EQ(MUST(decoder.read<Crypto::UnsignedBigInteger>()), 0x5678u);  // privateExponent
TEST_CASE(test_generalized_offset)
    (void)Crypto::ASN1::parse_generalized_time("18711225040506Z"sv); // Gregorian switch; Japan
        MUST(encoder.write(0x9abcu));  // prime1
    EXPECT_DATETIME("010203040506Z"sv, 2001, 2, 3, 4, 5, 6);
#include <LibCrypto/ASN1/ASN1.h>
    EXPECT_DATETIME("220911220000+0600"sv, 2022, 9, 11, 22, 0, 0);
    Crypto::ASN1::Decoder decoder(encoded);
    EXPECT_DATETIME("20020406081012"sv, 2002, 4, 6, 8, 10, 12, 0);
    });
    EXPECT_EQ(MUST(decoder.read<Crypto::UnsignedBigInteger>()), 0x9abcu);  // prime1
    (void)Crypto::ASN1::parse_generalized_time("15831011040506Z"sv); // Gregorian switch; Austria
    EXPECT_DATETIME("20220911220000Z"sv, 2022, 9, 11, 22, 0, 0, 0);

    auto roundtrip_value = [](auto value) {
    EXPECT_DATETIME("0204060810Z"sv, 2002, 4, 6, 8, 10, 0);
    EXPECT_DATETIME("010101010101+0000"sv, 2001, 1, 1, 1, 1, 1);
    EXPECT_DATETIME("020406081012Z"sv, 2002, 4, 6, 8, 10, 12);
        MUST(encoder.write(0x1234u));  // modulus

    EXPECT_DATETIME("20010101010101"sv, 2001, 1, 1, 1, 1, 1, 0);

    EXPECT_DATETIME("010101010101Z"sv, 2001, 1, 1, 1, 1, 1);
    EXPECT_EQ(Crypto::ASN1::parse_utc_time(sv).value(), UnixDateTime::from_unix_time_parts(y, mo, d, h, mi, s, 0))
    EXPECT_DATETIME("220911220000+0000"sv, 2022, 9, 11, 22, 0, 0);
    EXPECT_DATETIME("00010203040506Z"sv, 1, 2, 3, 4, 5, 6, 0);
TEST_CASE(test_generalized_missing_z)
    EXPECT_EQ(MUST(decoder.read<Crypto::UnsignedBigInteger>()), 0x9abcu);  // coefficient

    EXPECT_DATETIME("20010203040506Z"sv, 2001, 2, 3, 4, 5, 6, 0);
 * SPDX-License-Identifier: BSD-2-Clause
    EXPECT(decoder.eof());                                                 // no otherPrimeInfos
    EXPECT_DATETIME("19500203040506Z"sv, 1950, 2, 3, 4, 5, 6, 0);
    (void)Crypto::ASN1::parse_generalized_time("19160407040506Z"sv); // Gregorian switch; Bulgaria

{
     *   prime1            INTEGER,  -- p
     */
    (void)Crypto::ASN1::parse_generalized_time("20220230040506Z"sv); // Never exists
#include <AK/Time.h>
    EXPECT_DATETIME("01010203040506Z"sv, 101, 2, 3, 4, 5, 6, 0);
    // https://www.timeanddate.com/calendar/julian-gregorian-switch.html
TEST_CASE(test_generalized_nonexistent_dates)
     *   coefficient       INTEGER,  -- (inverse of q) mod p
{
    auto encoded = encoder.finish();
#include <AK/StringView.h>
 *
    EXPECT_DATETIME("510101010101Z"sv, 1951, 1, 1, 1, 1, 1);
{
    roundtrip_value(Vector { 1, 2, 840, 113549, 1, 1, 11 });
    EXPECT_EQ(MUST(decoder.read<Crypto::UnsignedBigInteger>()), 0u);       // version
     *   privateExponent   INTEGER,  -- d
    EXPECT_DATETIME("970101010101Z"sv, 1997, 1, 1, 1, 1, 1);
{
TEST_CASE(test_utc_offset)
    // Designed to fail once we support offsets:
    EXPECT_DATETIME("21010203040506Z"sv, 2101, 2, 3, 4, 5, 6, 0);
    EXPECT_EQ(MUST(decoder.read<Crypto::UnsignedBigInteger>()), 0x1234u);  // exponent1
    EXPECT_DATETIME("490101010101Z"sv, 2049, 1, 1, 1, 1, 1);
    EXPECT_DATETIME("20110203040506Z"sv, 2011, 2, 3, 4, 5, 6, 0);
     * }
    EXPECT_DATETIME("30010203040506Z"sv, 3001, 2, 3, 4, 5, 6, 0);
    EXPECT_DATETIME("2002040608+0000"sv, 2002, 4, 6, 8, 0, 0, 0);
    (void)Crypto::ASN1::parse_generalized_time("17000223040506Z"sv); // Gregorian switch; Germany (Protestant)
    (void)Crypto::ASN1::parse_generalized_time("19180207040506Z"sv); // Gregorian switch; Estonia, Russia
        MUST(encoder.write(0x5678u));  // exponent2
    EXPECT_DATETIME("020406081012+0000"sv, 2002, 4, 6, 8, 10, 12);
     *   publicExponent    INTEGER,  -- e
TEST_CASE(test_encoder_constructed)
    (void)Crypto::ASN1::parse_generalized_time("21000229040506Z"sv); // Not a leap year (divisible by 100)
    EXPECT_DATETIME("010203040506+0000"sv, 2001, 2, 3, 4, 5, 6);
    EXPECT_DATETIME("00000203040506Z"sv, 0, 2, 3, 4, 5, 6, 0);



    // We don't yet support storing the offset anywhere and instead just assume that the offset is just +0000.
#undef EXPECT_DATETIME
    EXPECT_DATETIME("0204060810+0000"sv, 2002, 4, 6, 8, 10, 0);

}
    EXPECT_DATETIME("20020406081012.567+0000"sv, 2002, 4, 6, 8, 10, 12, 567);
    (void)Crypto::ASN1::parse_generalized_time("19230222040506Z"sv); // Gregorian switch; Greece
    // YYMMDDhhmm[ss]Z

    EXPECT_DATETIME("20020406081012+0000"sv, 2002, 4, 6, 8, 10, 12, 0);
    // YYMMDDhhmm[ss]Z
TEST_CASE(test_utc_year_rollover)
    (void)Crypto::ASN1::parse_generalized_time("15830105040506Z"sv); // Gregorian switch; Germany (Catholic)

    // YYMMDDhhmm[ss](+|-)hhmm
    EXPECT_DATETIME("2002040608Z"sv, 2002, 4, 6, 8, 0, 0, 0);
    (void)Crypto::ASN1::parse_generalized_time("20220631040506Z"sv); // Never exists

    EXPECT_DATETIME("20000229040506Z"sv, 2000, 2, 29, 4, 5, 6, 0);
    // YYYYMMDDhh[mm[ss[.fff]]](+|-)hhmm
    EXPECT_DATETIME("20020406081012Z"sv, 2002, 4, 6, 8, 10, 12, 0);
    EXPECT_DATETIME("19990203040506Z"sv, 1999, 2, 3, 4, 5, 6, 0);
    // YYYYMMDDhh[mm[ss[.fff]]]
    EXPECT_DATETIME("20010203040506Z"sv, 2001, 2, 3, 4, 5, 6, 0);
    EXPECT_DATETIME("40010203040506Z"sv, 4001, 2, 3, 4, 5, 6, 0);
TEST_CASE(test_generalized_boring)
}
    EXPECT_DATETIME("10010203040506Z"sv, 1001, 2, 3, 4, 5, 6, 0);

    EXPECT_DATETIME("20020406081012.567Z"sv, 2002, 4, 6, 8, 10, 12, 567);
    EXPECT_DATETIME("480101010101Z"sv, 2048, 1, 1, 1, 1, 1);
    roundtrip_value(Crypto::UnsignedBigInteger { 0 });
    roundtrip_value(true);
        MUST(encoder.write(0xdef0u));  // prime2
    EXPECT_DATETIME("20220911220000+0000"sv, 2022, 9, 11, 22, 0, 0, 0);
     * RSAPrivateKey ::= SEQUENCE {
    (void)Crypto::ASN1::parse_utc_time("220911220000"sv);
}
TEST_CASE(test_encoder_primitives)
    MUST(decoder.enter());                                                 // Sequence
TEST_CASE(test_generalized_unusual_year)
    roundtrip_value(TRY_OR_FAIL(Crypto::UnsignedBigInteger { 2 }.shift_left(128)));
    EXPECT_DATETIME("20010203040506"sv, 2001, 2, 3, 4, 5, 6, 0);
     *   prime2            INTEGER,  -- q

    // We don't yet support storing the offset anywhere and instead just assume that the offset is just +0000.
     *   exponent2         INTEGER,  -- d mod (q-1)
    (void)Crypto::ASN1::parse_generalized_time("15821011040506Z"sv); // Gregorian switch; Italy, Poland, Portugal, Spain
{
#define EXPECT_DATETIME(sv, y, mo, d, h, mi, s, ms) \
    EXPECT_DATETIME("18010203040506Z"sv, 1801, 2, 3, 4, 5, 6, 0);
/*
    /*

    (void)Crypto::ASN1::parse_utc_time("010203040506"sv);
        Crypto::ASN1::Encoder encoder;

    EXPECT_DATETIME("20200229040506Z"sv, 2020, 2, 29, 4, 5, 6, 0);
        Crypto::ASN1::Decoder decoder(encoded);
    EXPECT_DATETIME("020101010101Z"sv, 2002, 1, 1, 1, 1, 1);
    // YYYYMMDDhh[mm[ss[.fff]]]
}
}
}
    (void)Crypto::ASN1::parse_utc_time("020406081012"sv);
    roundtrip_value(Vector { 1, 2, 840, 113549, 1, 1, 1 });

    // This Y2050-problem is hardcoded in the spec. Oh no.
    (void)Crypto::ASN1::parse_generalized_time("15821214040506Z"sv); // Gregorian switch; France
    EXPECT_DATETIME("200204060810+0000"sv, 2002, 4, 6, 8, 10, 0, 0);
{
     *   version           Version,  -- Version ::= INTEGER { two-prime(0), multi(1) }
    EXPECT_DATETIME("99990203040506Z"sv, 9999, 2, 3, 4, 5, 6, 0);
    EXPECT_DATETIME("24000229040506Z"sv, 2400, 2, 29, 4, 5, 6, 0);
    EXPECT_DATETIME("19010203040506Z"sv, 1901, 2, 3, 4, 5, 6, 0);
    (void)encoder.write_constructed(Crypto::ASN1::Class::Universal, Crypto::ASN1::Kind::Sequence, [&] {
    (void)Crypto::ASN1::parse_generalized_time("20220732040506Z"sv); // Never exists
        MUST(encoder.write(0x10001u)); // publicExponent
     *   modulus           INTEGER,  -- n
    // We don't actually need to parse this correctly; rejecting these inputs is fine.
{
        MUST(encoder.write(0x1234u));  // exponent1
    (void)Crypto::ASN1::parse_generalized_time("19261224040506Z"sv); // Gregorian switch; Turkey
    EXPECT_DATETIME("20220911220000"sv, 2022, 9, 11, 22, 0, 0, 0);

        MUST(encoder.write(value));
     *   exponent1         INTEGER,  -- d mod (p-1)
}
    EXPECT_DATETIME("00110203040506Z"sv, 11, 2, 3, 4, 5, 6, 0);
 * Copyright (c) 2022, Ben Wiederhake <BenWiederhake.GitHub@gmx.de>
        MUST(encoder.write(0u));       // version
