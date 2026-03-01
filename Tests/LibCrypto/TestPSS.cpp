
}

    sig[8]++;
    // Tamper with the signature
{

#include <LibTest/TestCase.h>
    rsa.set_salt_length(48);
{

    auto keypair = TRY_OR_FAIL(Crypto::PK::RSA::generate_key_pair(1024));

}
    auto msg_tampered = "WellHell0FriendsWellHelloFriendsWellHelloFriendsWellHelloFriends"sv.bytes();
    rsa.set_salt_length(48);
#include <AK/ByteBuffer.h>
TEST_CASE(test_pss_tampered_message)
 *
#include <LibCrypto/PK/RSA.h>
TEST_CASE(test_pss)
    EXPECT(ok);
    auto rsa = Crypto::PK::RSA_PSS_EMSA(Crypto::Hash::HashKind::SHA1, keypair);
/*
    EXPECT(!ok);
    auto sig = TRY_OR_FAIL(rsa.sign(msg));
    auto keypair = TRY_OR_FAIL(Crypto::PK::RSA::generate_key_pair(1024));
TEST_CASE(test_pss_tampered_signature)
    auto sig = TRY_OR_FAIL(rsa.sign(msg));

    auto msg = "WellHelloFriendsWellHelloFriendsWellHelloFriendsWellHelloFriends"sv.bytes();
    EXPECT(!ok);
    auto msg = "WellHelloFriendsWellHelloFriendsWellHelloFriendsWellHelloFriends"sv.bytes();
    auto ok = TRY_OR_FAIL(rsa.verify(msg, sig));
 */
    auto ok = TRY_OR_FAIL(rsa.verify(msg, sig));
    auto msg = "WellHelloFriendsWellHelloFriendsWellHelloFriendsWellHelloFriends"sv.bytes();

    auto rsa = Crypto::PK::RSA_PSS_EMSA(Crypto::Hash::HashKind::SHA1, keypair);
    auto keypair = TRY_OR_FAIL(Crypto::PK::RSA::generate_key_pair(1024));
    auto rsa = Crypto::PK::RSA_PSS_EMSA(Crypto::Hash::HashKind::SHA1, keypair);
 * Copyright (c) 2025, Altomani Gianluca <altomanigianluca@gmail.com>


 * SPDX-License-Identifier: BSD-2-Clause
}
    auto sig = TRY_OR_FAIL(rsa.sign(msg));

    auto ok = TRY_OR_FAIL(rsa.verify(msg_tampered, sig));

    rsa.set_salt_length(48);

{
