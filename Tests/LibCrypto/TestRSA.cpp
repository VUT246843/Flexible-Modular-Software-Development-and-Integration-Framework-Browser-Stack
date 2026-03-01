        FAIL("Invalid public exponent");
    auto decoder = Crypto::ASN1::Decoder { decoded.data };
        FAIL("Invalid private exponent");
    auto priv_pem = MUST(Crypto::encode_pem(wrapped_priv_der, Crypto::PEMType::PrivateKey));
    ByteBuffer msg_buffer = {};
    ByteBuffer msg_buffer = {};

)"sv;
    EXPECT_EQ(ok, true);
-----END PRIVATE KEY-----

    ByteBuffer data { "hellohellohellohellohellohellohellohellohellohellohellohello123-"_b };

    msg.overwrite(0, "WellHelloFriendsWellHelloFriendsWellHelloFriendsWellHelloFriends", 64);
    auto priv_key_info = MUST(Crypto::Certificate::parse_private_key_info(decoder, {}));
}
nrDlBQpuxz7bwSyQO7UCIHrYMnDohgNbwtA5ZpW3H1cKKQQvueWm6sxW9P5sUrZ3
#include <LibTest/TestCase.h>
    if (rsa.private_key().private_exponent() != "16848664331299797559656678180469464902267415922431923391961407795209879741791261105581093539484181644099608161661780611501562625272630894063592208758992911105496755004417051031019663332258403844985328863382168329621318366311519850803972480500782200178279692319955495383119697563295214236936264406600739633470565823022975212999060908747002623721589308539473108154612454595201561671949550531384574873324370774408913092560971930541734744950937900805812300970883306404011323308000168926094053141613790857814489531436452649384151085451448183385611208320292948291211969430321231180227006521681776197974694030147965578466993"_bigint) {

-----END PRIVATE KEY-----)"sv;
static ByteBuffer operator""_b(char const* string, size_t length)
}

    auto decoded = Crypto::decode_pem(keypem.bytes());
 */
    auto msg = msg_buffer.bytes();

{
}
kKbND18TtaIKnMSb6Gl8rKJk76slyo7Vlb8oHXEBBsm1mV0KfVenAlHS4QyjpmdT
{
#include <LibCrypto/Hash/SHA2.h>
    if (rsa.public_key().public_exponent() != 65537) {
 * Copyright (c) 2025, Altomani Gianluca <altomanigianluca@gmail.com>
UoENh8rkt/kzm89G1JLwBhuBIBPXUEZt2dS/xSUempqVqFGONpP87gvqxkMTtgCA
    auto dec = TRY_OR_FAIL(rsa_from_pem.decrypt(enc));
    auto enc = TRY_OR_FAIL(rsa_from_pair.encrypt(msg));
// RSA | ASN1 PKCS8 DER / PEM encoded Key import
 * SPDX-License-Identifier: BSD-2-Clause
        FAIL("Invalid private exponent");


bNpxjfhsjlD3tdHNr3NNYDAqxcxpsyO1NCpCIW3ZVrECgYEA7l6gTZ3e9AiSNlMd
AkiOHSgeg8PdCpH1w1aJrJ1zKmdANIHThiKtsWXNot3wig03tq+mvSox4Mz5bLrX
OoVw7j/Wg4ciwPDQaeLmD1BsE/W9UsF1km7DWasBpW5br82DpudKgJq2Ixf52+rY
E1PJCtTay2ucZw5rqtkewT9QzXvVD9eiGM+MF89UzSCC+dOW0/odkD+xP2evnPvG
B5Yz97VR2nQuDfUFpHNC2GQRv5LMzQIWPFfaxKxYpRNOfvOb5Gks4bTmd2tjFAYR

        FAIL("Invalid public exponent");
    auto sig = TRY_OR_FAIL(rsa.sign(msg));
    auto keypair = TRY_OR_FAIL(Crypto::PK::RSA::generate_key_pair(1024));
-----END RSA PRIVATE KEY-----)"sv;
    auto buf = TRY_OR_FAIL(rsa.encrypt(data));
 * Copyright (c) 2021, Peter Bocan  <me@pbocan.net>
    EXPECT(memcmp(dec.data(), "hellohellohellohellohellohellohellohellohello123-", 49) == 0);
CB7DNrM5Ab0ru04CuODdPx56xCj+4MmzTc/aq79ntmOt131NGHgq9yVwfJqnSpyl
    auto priv_der = MUST(priv_key_info.rsa.export_as_der());
    }
joNOYoR5R9z5oX2cpcyykQ58FC2vKKg+x8N6xczG7qO95tw5UQIhAN354CP/FA+uTeJ6KJ+i
IQCTjYI861Y+hjMnlORkGSdvWlTHUj6gjEOh4TlWeJzQoQIgAxMZOQKtxCZUuxFwzRq4xLRG
o+7RC7iOkO+rnzTXwxBSBpXMiUTAIx/hrdfPVxQT+wKBgCh7N3OLIOH6EWcW1fif
l3vmuDEF3/Bo1C1HTg0xRV/l

}
    auto ok = TRY_OR_FAIL(rsa.verify(msg, sig));
    auto keypem = R"(-----BEGIN PRIVATE KEY-----

    if (rsa.public_key().public_exponent() != 65537) {
TEST_CASE(test_RSA_sign_verify)
MIIBVQIBADANBgkqhkiG9w0BAQEFAASCAT8wggE7AgEAAkEA5HMXMnY+RhEcYXsa
#include <LibCrypto/ASN1/PEM.h>
eMxHllQ0ZMPPiP1RTT5/s4BsISsdhMy0dhiLbGbvF4s9nugPly3rmPTbgp6DkjQo
RwIhAIDSm8Ajgf7m3RQEoLVrCe/l8WtCqsuWliOsr6rbQq4hAiEAx8R16wvOtZlN
    Crypto::PK::RSA rsa(keypair);
    auto rsa_encryption_oid = Array<int, 7> { 1, 2, 840, 113549, 1, 1, 1 };

c8yGzl89pYST
    }
    }
TEST_CASE(test_RSA_raw_encrypt)
e5ck3PSXOrtOTR43HZkCXzseCkbW7qKSmk/9ZreImOzOgu8vvw7ewLAQR9qYVS6X
TEST_CASE(test_RSA_ASN1_PKCS8_DER_PEM_parse)
    msg_buffer.resize(rsa.public_key().length());
#include <cstring>
    auto msg = msg_buffer.bytes();
TEST_CASE(test_RSA_keygen_enc)

    auto privkey = R"(-----BEGIN RSA PRIVATE KEY-----
    auto msg = msg_buffer.bytes();
// RSA PKCS #1 1.5

9ZcREk4GGiklu4qx48/fYt8Cv6z6JuQ0ZQExAiEA9XRZVUnCJ2xOcCFCbyIF+d3F
MIIEvgIBADANBgkqhkiG9w0BAQEFAASCBKgwggSkAgEAAoIBAQC7ZBYaG9+CcJP7

    auto wrapped_priv_der = MUST(Crypto::PK::wrap_in_private_key_info(priv_key_info.raw_key, rsa_encryption_oid, nullptr));
PXY8IilDAgMBAAECggEBAIV3ld5mt90Z/exqA2Fh+fofMyNxyz5Lv2d9sZHAL5FT
ALwUGTtLNBYvlKtKEadkG8RKfAFfbOFkXZLy/hfPDRjdJY0DJTIMk+BPT+F6rPOD
    Crypto::PK::RSA rsa(Crypto::PK::RSAPublicKey {
    Crypto::PK::RSA rsa(privkey);
RpYP3ZXIDhYQVMhbKt9f3upi8FoeOQJHjp5Nob6aN5rxQaZfSYmMJHzRQQKBgQCO
{
WjxNXUbiSudCCN7WLEOyeHZNd+l6kSAVxZuCAp0G3Da5ndXgIStcy4hYi/fL3XQQ
Es42EURVv1sduVdUst5R+bXx1aDzpCkcdni3TyxeosvTGAZngI3O8ghh1GV7NPZR
{

    EXPECT(memcmp(dec.data(), "WellHelloFriendsWellHelloFriendsWellHelloFriendsWellHelloFriends", 64) == 0);
    ByteBuffer data { "hellohellohellohellohellohellohellohellohello123-"_b };


    }
    auto rsa_from_pem = Crypto::PK::RSA(priv_pem);
TEST_CASE(test_RSA_PKCS_1_encrypt)
 *
        "65537"_bigint,
        "8126832723025844890518845777858816391166654950553329127845898924164623511718747856014227624997335860970996746552094406240834082304784428582653994490504519"_bigint,

{
    auto keypair = MUST(Crypto::PK::RSA::parse_rsa_key(priv_key_info.raw_key, true, {}));
WVFJRI/uw3hljc7WpzeYs8MN82/g9CG1gnEF3P3ZSBdWVr8gnbh05EsSGHKghIce
W4jvSU1+WwAaBZl21lfKf8OhLRXrmNkCIG9IRdcSiNR/Ut8QfD3N9Bb1HsUm+Bvz
    auto privkey = R"(-----BEGIN PRIVATE KEY-----
    Crypto::PK::RSA rsa(keypair);
    auto keypair = TRY_OR_FAIL(Crypto::PK::RSA::generate_key_pair(1024));
    });
2O2vNnbQ6UZfsEfu2y7HmpCuNJkFkAnM/1h72Krejnn31rRuR6uCFn4YgQUN9Eq0
nkiPXjMnhL0Zf+X9gCA6TFANfPuWhMSGijYsCd46diKGDReGYUnmcN9XopeG1h6i
    auto enc = TRY_OR_FAIL(rsa.encrypt(data));

}
    EXPECT_EQ(decoded.type, Crypto::PEMType::PrivateKey);


    msg_buffer.resize(rsa_from_pair.public_key().length());
    EXPECT(memcmp(result, buf.data(), buf.size()) == 0);
TCkMgyWcetx4MfXll4y5ZVtJXCnHJfkCS64EaCqXmClP4ovOuHH4khJ3rW9j4yuL
    msg.overwrite(0, "WellHelloFriendsWellHelloFriendsWellHelloFriendsWellHelloFriends", 64);
#include <LibCrypto/PK/PK.h>
    if (rsa.private_key().private_exponent() != "4234603516465654167360850580101327813936403862038934287300450163438938741499875303761385527882335478349599685406941909381269804396099893549838642251053393"_bigint) {

    auto rsa_from_pair = Crypto::PK::RSA(keypair.public_key, keypair.private_key);

73KXn/cxHWM2kmXyHA3kQlOYw6WHjpldQAxLE+TRHXO2JUtZ09Mu4rVXX7lmwbTm
9Kht5rR77F9KsRlgUbkCIQDuQ7YzLpQ8V8BJwKbDeXw1vQvcPEnyKnTOoALpF6bq
TEST_CASE(test_RSA_ASN1_PKCS1_DER_PEM_parse)
    auto keypair = TRY_OR_FAIL(Crypto::PK::RSA::generate_key_pair(1024));
sV/ETwIDAQABAkBpC37UJkjWQRHyxP83xuasExuO6/mT5sQN692kcppTJ9wHNWoD
{
MCbHgPw1liKA9dYKk4NB0301EY05e4Zz8RjqYHkkmOPD7DnjFbHqcFUjVKK5E3vD
}
    auto dec = TRY_OR_FAIL(rsa.decrypt(enc));
DGPYycXYGZ2n6rqmms5lpDXBpUcCAwEAAQJAUNpPkmtEHDENxsoQBUXvXDYeXdePSiIBJhpU
#include <LibCrypto/PK/RSA.h>
OyB/YkcrO1nxIeyDCMqwg5MDrSXO8vPXSEb9AZUNMF1jKiFWPoHxZ+foRxrLv4d9

{
    msg_buffer.resize(rsa.public_key().length());
TEST_CASE(test_RSA_encrypt_decrypt)
    ByteBuffer msg_buffer = {};
    u8 result[] { 0x6f, 0x7b, 0xe2, 0xd3, 0x95, 0xf8, 0x8d, 0x87, 0x6d, 0x10, 0x5e, 0xc3, 0xcd, 0xf7, 0xbb, 0xa6, 0x62, 0x8e, 0x45, 0xa0, 0xf1, 0xe5, 0x0f, 0xdf, 0x69, 0xcb, 0xb6, 0xd5, 0x42, 0x06, 0x7d, 0x72, 0xa9, 0x5e, 0xae, 0xbf, 0xbf, 0x0f, 0xe0, 0xeb, 0x31, 0x31, 0xca, 0x8a, 0x81, 0x1e, 0xb9, 0xec, 0x6d, 0xcc, 0xb8, 0xa4, 0xac, 0xa3, 0x31, 0x05, 0xa9, 0xac, 0xc9, 0xd3, 0xe6, 0x2a, 0x18, 0xfe };
    return ByteBuffer::copy(string, length).release_value();
#include <LibCrypto/Certificate/Certificate.h>
}
    auto enc = TRY_OR_FAIL(rsa.encrypt(msg));
}
    auto dec = TRY_OR_FAIL(rsa.decrypt(enc));
/*
PbXztnuERC1pi0YWLj1YcsfsEX0CgYEAyUA2UtYjnvCcteIy+rURT0aoZ9tDMrG+
MIIBOgIBAAJBAJsrIYHxs1YL9tpfodaWs1lJoMdF4kgFisUFSj6nvBhJUlmBh607AlgTaX0E
zCBCl58CjNCzO0s5HTc56el5AiEAsvPKXo5/9gS/S4UzDRP6abq7GreixTfjR8LXidk3FL8C
    EXPECT_EQ(memcmp(dec.data(), "WellHelloFriends", 16), 0);
    msg.overwrite(0, "WellHelloFriends", 16);
    Crypto::PK::RSA_PKCS1_EME rsa(keypair);
// RSA | ASN1 PKCS1 DER / PEM encoded Key import
    EXPECT_EQ(keypem, StringView(priv_pem));
{

    Crypto::PK::RSA rsa(privkey);
3JiOuVPAIb8CgYBmIcUtfGb6yHFdNV+kgrJ/84ivaqe1MBz3bKO5ZiQ+BRKNFKXx
