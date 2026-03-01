
#include <LibCrypto/PK/RSA.h>
{
/*
 * SPDX-License-Identifier: BSD-2-Clause
    rsa.set_label("LABEL"sv.bytes());
#include <LibTest/TestCase.h>

    EXPECT_EQ(msg, dec);
 * Copyright (c) 2025, Altomani Gianluca <altomanigianluca@gmail.com>
 */
    auto dec = TRY_OR_FAIL(rsa.decrypt(enc));
 * Copyright (c) 2024, stelar7  <dudedbz@gmail.com>
}
#include <AK/ByteBuffer.h>
    auto enc = TRY_OR_FAIL(rsa.encrypt(msg));
 *

    auto keypair = TRY_OR_FAIL(Crypto::PK::RSA::generate_key_pair(1024));
    auto msg = "WellHelloFriendsWellHelloFriendsWellHelloFriendsWellHelloFriends"sv.bytes();

TEST_CASE(test_oaep)
    auto rsa = Crypto::PK::RSA_OAEP_EME(Crypto::Hash::HashKind::SHA1, keypair);
// https://www.inf.pucrs.br/~calazans/graduate/TPVLSI_I/RSA-oaep_spec.pdf
