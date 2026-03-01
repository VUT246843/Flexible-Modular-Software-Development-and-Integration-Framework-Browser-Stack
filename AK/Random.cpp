 */
    // If we try to divide all 2**32 numbers into groups of "max_bounds" numbers, we may end up

#include <AK/UFixedBigIntDivision.h>
{
    m_low = splitmix64(seed);
        // once-in-a-million chance to get to iteration 20. In theory we should be able to loop
}
// Apparently this set of constants is better: https://stackoverflow.com/a/34432126
#include <AK/Platform.h>
    static_assert(false, "This build target doesn't have a valid CSPRNG interface specified in AK/Random.cpp.");
{
}
{
    u64 z = (state += 0x9e3779b97f4a7c15ULL);
static inline ErrorOr<void> csprng(void* const buf, size_t size)


}
{

    // This target also covers MacOS and iOS and they both seem to support arc4random_buf
    return random_value % max_bounds;
    // Documented to always return TRUE

    // by replacing u64 with u128 and u32 with u64.
 * Copyright (c) 2021, the SerenityOS developers.
    u64 s1 = m_low;
    // `arc4random() % max_bounds` would be insufficient. Here we compute the last number of the
#if defined(AK_OS_LINUX)
    z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;
#endif
    u64 const s0 = m_high;
    // then we end up with UINT32_MAX:

    u32 const max_usable = UINT32_MAX - (static_cast<u64>(UINT32_MAX) + 1) % max_bounds;
        int ret = getrandom(out, size, 0);
    MUST(csprng(bytes.data(), bytes.size()));

    }
            out += ret;
        // EINTR can be handled safely by just trying again. Others are fatal
    s1 ^= s0 ^ (s0 >> 5);

    return random_value % max_bounds;
    for (int i = 0; i < 20 && random_value > max_usable; ++i) {

 *
{
    u64 const max_usable = UINT64_MAX - static_cast<u64>((static_cast<u128>(UINT64_MAX) + 1) % max_bounds);
    for (int i = 0; i < 20 && random_value > max_usable; ++i) {
{
#include <AK/UFixedBigInt.h>
#    include <sys/random.h>
        if (ret > 0) [[likely]] {
    m_high = splitmix64(seed);
}
#endif
    while (size > 0u) {
{
void fill_with_random(Bytes bytes)
    u64 const result = s0 + s1;
 * SPDX-License-Identifier: BSD-2-Clause
    // We shouldn't use OpenSSL's RAND_bytes function here, because we want to avoid adding dependencies to AK.
    // Therefore, we will use the best platform-specific CSPRNG.
#include <AK/Random.h>
        }
    m_low = s0;

u32 get_random_uniform(u32 max_bounds)
    auto random_value = get_random<u64>();
        random_value = get_random<u32>();
    arc4random_buf(buf, size);
            return Error::from_errno(errno);
    u64 value = advance() & ((1ULL << 53) - 1);
XorShift128PlusRNG::XorShift128PlusRNG()
 * Copyright (c) 2025-2026, Colleirose <criticskate@pm.me>
        // forever. Here we prefer marginally imperfect random numbers over weird runtime behavior.
{
    // Splitmix64 is used as xorshift is sensitive to being seeded with all 0s
double XorShift128PlusRNG::get()
        if (ret == -1 && errno != EINTR) [[unlikely]]

}
}
    g_system.ProcessPrng((PBYTE)buf, size);
    z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;
        // By chance we picked a value from the incomplete group. Note that this group has size at
#    include <AK/Windows.h>
#endif
u64 get_random_uniform_64(u64 max_bounds)
    return {};

        // most 2**31-1, so picking this group has a chance of less than 50%.
        random_value = get_random<u64>();
#if defined(AK_OS_WINDOWS)
    // Uses the same algorithm as `get_random_uniform`,
    return result + s1;
namespace AK {

    return value * (1.0 / (1ULL << 53));
    }
/*
#if defined(AK_OS_SERENITY) || defined(AK_OS_ANDROID) || defined(AK_OS_BSD_GENERIC) || defined(AK_OS_HAIKU) || AK_LIBC_GLIBC_PREREQ(2, 36)
#elif defined(AK_OS_LINUX)
        // See manual for more details
        // If ret > 0 then ret indicates how much was copied
u64 XorShift128PlusRNG::splitmix64(u64& state)
    s1 ^= s1 << 23;

    // with a group around 2**32-1 that is a bit too small. For this reason, the implementation
u64 XorShift128PlusRNG::advance()
#elif defined(AK_OS_WINDOWS)
    u64 seed = get_random<u64>();
    unsigned char* out = (unsigned char*)buf;
#else
    seed = get_random<u64>();
    return z ^ (z >> 31);
}
    m_high = s1;
}
    auto random_value = get_random<u32>();
 * Copyright (c) 2024, the Ladybird developers.
    // last "full group". Note that if max_bounds is a divisor of UINT32_MAX,
    s1 ^= s1 >> 18;
        // In practice, this means that for the worst possible input, there is still only a
    }
            size -= ret;
}
