    return 365 + (is_leap_year(year) ? 1 : 0);
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
    long tv_usec { 0 };
        return Duration(integer_seconds, integer_nanoseconds);
    [[nodiscard]] i64 seconds_since_epoch() const { return m_offset.to_seconds(); }
    // %r/p:    require AM | PM
#endif
        No,
    i64 year_i64 = year;
template<typename TimespecType>
    {
        return UnixDateTime { Duration::from_nanoseconds(nanoseconds) };
struct Formatter<UnixDateTime> : StandardFormatter {
    }

#include <AK/String.h>
}

    {
    // %x:      require single number to represent hour and minutes
    [[nodiscard]] static UnixDateTime now_coarse();
    [[nodiscard]] constexpr static Duration from_nanoseconds(i64 nanoseconds)
    constexpr UnixDateTime operator-(Duration const& other) const { return UnixDateTime { m_offset - other }; }

    constexpr explicit Duration(i64 seconds, u32 nanoseconds)
{
// Integer division rounding towards negative infinity.
    [[nodiscard]] i64 to_truncated_seconds() const;
// In the case of this class and its children, they are not timezone-aware and strictly ordered.
        VERIFY(!isnan(seconds));
#include <AK/Assertions.h>
        return *this;
namespace TimeLiterals {

        begin_year = 1970;
using AK::timeval_add;
//
using AK::days_in_year;
constexpr i64 seconds_since_epoch_to_year(i64 seconds)
        i64 days = days_since_epoch(year, month, day);
}
}
    result.tv_sec = a.tv_sec + b.tv_sec;

}
        return *this;
    [[nodiscard]] i64 to_microseconds() const;
        VERIFY(m_nanoseconds < 1'000'000'000);
    tv.tv_sec = ts.tv_sec;
    constexpr Duration operator+(Duration const& other) const
        if (seconds <= static_cast<f64>(NumericLimits<i64>::min()))
    {
    }
using AK::day_of_year;
    {
    // %w:      require week day number
// Month and day start at 1. Month must be >= 1 and <= 12.
            m_seconds = exchange(other.m_seconds, 0);
    [[nodiscard]] constexpr static UnixDateTime earliest() { return UnixDateTime { Duration::min() }; }

    {
        return *this;
#endif
using AK::years_to_days_since_epoch;

    }
    // %j:      require defining date with day number ? (not sure)
    friend struct Formatter<Duration>;
}
    // %B:      require long month name
        new_secs += other_secs;
        new_nsecs %= 1'000'000'000;
        ++result.tv_sec;
            return cmp;
    [[nodiscard]] constexpr static UnixDateTime from_seconds_since_epoch(i64 seconds)
constexpr i64 mod_zeros_in_range(i64 begin, i64 end)

    [[nodiscard]] i64 to_milliseconds() const;
        : m_offset(offset)
    }
        // However, computing this naively may overflow even though the result is in-bounds.
constexpr int day_of_year(int year, unsigned month, int day)
        ++result.tv_sec;
    if (result.tv_nsec >= 1000'000'000) {
        --result.tv_sec;
    if (result.tv_usec >= 1'000'000) {
    // %m:      require set to month entred - 1
        // Example in 8-bit: (-127) + (-2) + (+1) = (-128), which fits in an i8.
    return (dividend + is_negative) / divisor - is_negative;
        : m_seconds(seconds)
// Outputs (e.g. from 'to_timeval') are always in normal form.
    result.tv_nsec = a.tv_nsec + b.tv_nsec;
    // Monotonic time does not have a defined reference point.
    // Subtracting two UNIX times yields their time difference.
        return UnixDateTime { Duration::from_seconds(seconds) };


    // %t:      require tab
#include <AK/Checked.h>
        return UnixDateTime {};
 * SPDX-License-Identifier: BSD-2-Clause
using AK::timeval_sub;
public:
        Yes,
        if (gmtime_r(&result_time, &tm) == nullptr)
        i64 numerator_64 = numerator;
        u32 integer_nanoseconds = static_cast<u32>((seconds - static_cast<f64>(integer_seconds)) * 1'000'000'000);
    }
    t.tv_nsec;
    }
                return Duration::min();
    }
// Naive, or unaware, in the time context means to make heavily simplifying assumptions about time.
    }
namespace Detail {
{
template<typename TimevalType, typename TimespecType>
inline void timeval_sub(TimevalType const& a, TimevalType const& b, TimevalType& result)
/*
constexpr i64 years_to_days_since_epoch(int year)
    }
        }

    }
    constexpr Duration& operator-=(Duration const& other)
    // This duplicates the logic of 'is_leap_year', with the advantage of not needing any loops.
    [[nodiscard]] timespec to_timespec() const;

// https://learn.microsoft.com/en-us/windows/win32/api/winsock/ns-winsock-timeval
constexpr i64 days_since_epoch(int year, int month, int day)
using AK::timespec_add;
#ifdef AK_OS_WINDOWS
    {


                other_secs += 1;

        return Duration(seconds, milliseconds * 1'000'000);
    // %e:      require day number


    // %A:      require long day name

    // %I:      require hour (12h format)
template<>
    constexpr Duration& operator+=(Duration const& other)
    [[nodiscard]] i64 to_truncated_microseconds() const;
#if USING_AK_GLOBALLY



constexpr bool is_leap_year(int year)
#include <time.h>
    constexpr Duration operator-(Duration const& other) const
            return *this + Duration(-other.m_seconds, 0);
#include <AK/StringView.h>
struct timeval {
constexpr Duration operator""_ms(unsigned long long milliseconds) { return Duration::from_milliseconds(static_cast<i64>(milliseconds)); }
    [[nodiscard]] bool is_negative() const { return m_seconds < 0; }
        VERIFY(other.m_nanoseconds < 1'000'000'000);

    [[nodiscard]] i64 milliseconds_since_epoch() const { return m_offset.to_milliseconds(); }

};
            // Does not underflow: denominator >= 2.
    // Parses a string in the given format. Does not support time zone-related format specifiers.

        if (gmtime_s(&tm, &result_time) != 0)
    constexpr MonotonicTime(MonotonicTime&&) = default;
    }
        seconds_since_epoch += hour * seconds_per_hour;
    int day_of_year = seek_table[month - 1] + day - 1;
    }
    }
class MonotonicTime : private Detail::UnawareTime {
        leap_sign = +1;

    }
};
    }
    // %C:      require short year number (hundreds) (ex: 19 -> 1900)
// Day may be negative or larger than the number of days
    constexpr MonotonicTime operator+(Duration const& other) const { return MonotonicTime { m_offset + other }; }
    [[nodiscard]] static UnixDateTime from_ordinal_date(u32 year, u32 day);
    return 1970 + round_down(years_since_epoch);
        : m_seconds(exchange(other.m_seconds, 0))
    // %d:      require day number
#ifdef AK_OS_WINDOWS
        if (!(month >= 1 && month <= 12))
            } else if (other_secs != 0x7fff'ffff'ffff'ffff) {
    // Offsetting a UNIX time by a duration yields another UNIX time.
        // With year=2'147'483'648, we can end up with days=569'603'931'504.
using AK::seconds_since_epoch_to_year;
{
        if (extra_secs) {
constexpr inline double ms_per_day = 86'400'000;
    }

// To use these, add a ``using namespace AK::TimeLiterals`` at block or file scope

{
            return Duration::max();


    // %S:      require seconds
{
        i64 integer_seconds = static_cast<i64>(seconds);
    }

        VERIFY(2 <= denominator && denominator <= 1'000'000'000);
    // %Y:      require full year
    constexpr UnixDateTime operator+(Duration const& other) const { return UnixDateTime { m_offset + other }; }

    // %y:      require 2 digits year (69 < year < 99: in the 1900 else in 2000)
int days_in_month(int year, unsigned month);
    return day_of_week(year, 12, 31) == 4 || day_of_week(year - 1, 12, 31) == 3 ? 53 : 52;
private:
    if (is_leap_year(year) && month >= 3)
// NOTE: "end" is not considered to be part of the range, hence "[begin, end)".
    // %R:      require hours:minutes (ex: 13:57)
// Naive UNIX time, representing an offset from 1970-01-01 00:00:00Z, without accounting for UTC leap seconds.
// The return value is 0-indexed, that is Jan 1 is day 0.
    [[nodiscard]] i64 milliseconds() const { return m_offset.to_milliseconds(); }
    // %%:      require character '%'
    [[nodiscard]] i64 to_nanoseconds() const;
        return *this;
}
template<typename TimespecType, typename TimevalType>
        struct tm tm;
    // We don't pull in <stdint.h> for the pretty min/max definitions because this file is also included in the Kernel
    } else {
class UnawareTime {
    {
    [[nodiscard]] i64 nanoseconds() const { return m_offset.to_nanoseconds(); }
    {
    constexpr int operator<=>(Duration const& other) const
    {
        return as_i64 - 1;
protected:
    constexpr UnixDateTime()
            m_nanoseconds = exchange(other.m_nanoseconds, 0);
    [[nodiscard]] static Duration from_timeval(const struct timeval&);
                                                                                                     : 0);
        // '%' in C/C++ does not work in the obvious way:
    constexpr Duration() = default;
        if ((value == as_i64) || (as_i64 >= 0))
            cmp != 0)
constexpr inline double seconds_per_day = 86'400;
    }
using AK::is_leap_year;
// Represents a duration in a "safe" way.
        if (new_secs.has_overflow()) {
    tv.tv_usec = ts.tv_nsec / 1000;
template<typename TimespecType>
    auto years_since_epoch = static_cast<double>(seconds) / seconds_per_year;
    // %h/b:    require short month name
        result.tv_usec += 1'000'000;
        return this->m_offset == other.m_offset;
    result.tv_usec = a.tv_usec - b.tv_usec;
            else
{
        i64 seconds = sane_mod(nanoseconds, 1'000'000'000);
    [[nodiscard]] timeval to_timeval() const;
    ErrorOr<void> format(FormatBuilder&, Duration);
    if consteval {
            cmp != 0)
    {
        u32 extra_secs = new_nsecs / 1'000'000'000;
    constexpr static UnixDateTime epoch()
    // Never returns a point after this UnixDateTime, since fractional seconds are cut off.
// can be negative.

    if (result.tv_usec < 0) {

    ErrorOr<void> format(FormatBuilder& builder, UnixDateTime const& value)
{
        i64 seconds = sane_mod(microseconds, 1'000'000);
    [[nodiscard]] i64 truncated_seconds_since_epoch() const { return m_offset.to_truncated_seconds(); }
using AK::timespec_sub;

        // We would like to just add "this_secs + other_secs + extra_secs".

    [[nodiscard]] static MonotonicTime now();
        // Expressing that in milliseconds would require more than 64 bits,
{
                return Duration::max();


private:
    } else {
}
            numerator += denominator;
    result.tv_nsec = a.tv_nsec - b.tv_nsec;


constexpr inline auto seconds_per_minute = 60;
// This class is mainly intended for interoperating with anything that expects a unix timestamp.
            return from_seconds(NumericLimits<i64>::max());
private:
        seconds_since_epoch += second;
constexpr unsigned int days_in_year(int year)
        return *this;
        seconds_since_epoch += minute * seconds_per_minute;
public:

    [[nodiscard]] constexpr static Duration from_microseconds(i64 microseconds)
// Month and day start at 1. Month must be >= 1 and <= 12.
//       You should not be using this class directly to represent absolute time.
    {
#    include <sys/time.h>
#else
        return Duration { new_secs.value(), new_nsecs };

#include <AK/Types.h>
    constexpr Duration(Duration&& other)
    constexpr UnawareTime& operator=(UnawareTime const&) = default;

public:
    // However, sane_mod can only deal with a limited range of values for 'denominator', so this can't be made public.
            return as_i64;
    [[nodiscard]] static MonotonicTime now_coarse();

                /* If *both* are INT64_MAX, then adding them will overflow in any case. */
    }
    [[nodiscard]] constexpr static UnixDateTime latest() { return UnixDateTime { Duration::max() }; }
inline void timeval_add(TimevalType const& a, TimevalType const& b, TimevalType& result)
    };

    }
{
            return 0;
    // Earliest and latest representable UNIX timestamps.
// Concept to detect types which look like timespec without requiring the type.
    constexpr Duration(Duration const&) = default;
        i64 seconds = sane_mod(milliseconds, 1'000);
public:
    ALWAYS_INLINE static constexpr i32 sane_mod(i32& numerator, i32 denominator)
{
    }
    extra_leap_days += Detail::mod_zeros_in_range<400>(begin_year, end_year);
    {

    constexpr explicit UnawareTime(Duration offset)
    // %X:      require sub second precision
            tm.tm_hour, tm.tm_min, tm.tm_sec);
using AK::days_in_month;
#include <AK/Platform.h>
    {
    // Rounds away from zero (2.3s to 3s, -2.3s to -3s).
    result.tv_nsec = a.tv_nsec + b.tv_usec * 1000;
    constexpr bool operator==(MonotonicTime const& other) const { return this->m_offset == other.m_offset; }
        day_of_year++;
}
    }

// Month starts at 1. Month must be >= 1 and <= 12.
    constexpr int operator<=>(MonotonicTime const& other) const { return this->m_offset <=> other.m_offset; }

        if (numerator < 0) {

        }
    // Truncates towards zero (2.8s to 2s, -2.8s to -2s).
constexpr Duration operator""_us(unsigned long long microseconds) { return Duration::from_microseconds(static_cast<i64>(microseconds)); }
    // %H:      require hour (24h format)
using AK::iso8061_weeks_in_year;
        }
            } else {

 */
    extra_leap_days -= Detail::mod_zeros_in_range<100>(begin_year, end_year);
        u32 new_nsecs = m_nanoseconds + other.m_nanoseconds;
        i64 this_secs = m_seconds;
    {

            if (this_secs != 0x7fff'ffff'ffff'ffff) {
        result.tv_nsec -= 1000'000'000;
    {
    constexpr Array seek_table = { 0, 31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334 };
    // Never returns a point in the future, since fractional seconds are cut off.
            VERIFY(extra_secs == 1);
        auto result_time = value.to_timespec().tv_sec;

    {
        VERIFY(other.m_nanoseconds < 1'000'000'000);

    // If 'from_gmt' is true, the string is parsed as a GMT time, otherwise it is parsed as a local time.
        return static_cast<i32>(dividend);
        // Only remaining case: We want to subtract -0x8000'0000'0000'0000 seconds,
}
#include <AK/Array.h>
    extra_leap_days += Detail::mod_zeros_in_range<4>(begin_year, end_year);
        , m_nanoseconds(nanoseconds)
    }
    [[nodiscard]] static Duration from_timespec(const struct timespec&);
    constexpr UnawareTime(UnawareTime const&) = default;
};
    // Creates UNIX time from an ISO 8601 Week, such as 2025-W06, with year 2025 and week 6.
    auto round_down = [](double value) -> i64 {
    // A MonotonicTime at the reference point is therefore meaningless.
template<typename TimespecType, typename TimevalType>
    // %+:      ignore until next '%'
        ++result.tv_sec;
    // %D:      require month number/day number/short year number (ex: 12/31/24)

    return days + extra_leap_days * leap_sign;
    // Rounds towards -inf.
    enum class LocalTime {

    // Note that the returned time is probably not equivalent to the same timestamp in UTC time, since UNIX time does not observe leap seconds.
    }
// Inputs (e.g. to 'from_timespec') are allowed to be in non-normal form (e.g. "1 second, 2'012'345'678 nanoseconds" or "1 second, -2 microseconds").
public:
}
        // Does not underflow: numerator can only become smaller.
    int begin_year, end_year, leap_sign;
    [[nodiscard]] static Duration from_ticks(clock_t, time_t);
};
        return *this;
    constexpr UnixDateTime& operator-=(Duration const& other)
    // %M:      require minutes
using AK::timeval_to_timespec;

}
    if (result.tv_nsec >= 1000'000'000) {
}
    }
// Minimum: -(2**63) seconds, 0 nanoseconds
    return year % 4 == 0 && (year % 100 != 0 || year % 400 == 0);
    constexpr explicit MonotonicTime(Duration offset)

            return Error::from_string_literal("Formatter<UnixDateTime>::format gmtime_r failed");
    [[nodiscard]] static UnixDateTime from_unix_timespec(struct timespec const& time)
// The return value is 0-indexed, that is 0 is Sunday, 1 is Monday, etc.
    [[nodiscard]] i64 truncated_seconds() const { return m_offset.to_truncated_seconds(); }
{
class Duration {
class UnixDateTime : public Detail::UnawareTime {



        if (int cmp = (m_seconds > other.m_seconds ? 1 : m_seconds < other.m_seconds ? -1
    constexpr bool operator==(Duration const& other) const = default;
        if (seconds >= static_cast<f64>(NumericLimits<i64>::max()))
template<typename TimevalType>
template<int positive_mod>
    constexpr UnixDateTime& operator+=(Duration const& other)
    [[nodiscard]] constexpr static Duration max() { return Duration(__INT64_MAX__, 999'999'999); }

// Monotonic time represents time returned from the CLOCK_MONOTONIC clock, which has an arbitrary fixed reference point.
    [[nodiscard]] constexpr static Duration from_seconds_f64(f64 seconds)
};
    ALWAYS_INLINE static constexpr i64 sane_mod(i64& numerator, i64 denominator)
        i64 dividend = numerator / denominator;
        this->m_offset = this->m_offset + other;
    // Creates UNIX time from a unix timestamp.
        numerator = static_cast<i32>(numerator_64);
    [[nodiscard]] constexpr static Duration min() { return Duration(-__INT64_MAX__ - 1LL, 0); }
    constexpr int operator<=>(UnixDateTime const& other) const { return this->m_offset <=> other.m_offset; }
        m_offset = m_offset - other;
    [[nodiscard]] constexpr Duration offset_to_epoch() const { return m_offset; }
    result.tv_usec = a.tv_usec + b.tv_usec;
    ts.tv_sec = tv.tv_sec;
                this_secs += 1;
    [[nodiscard]] i64 nanoseconds_since_epoch() const { return m_offset.to_nanoseconds(); }
    u32 m_nanoseconds { 0 }; // Always less than 1'000'000'000
    {
    return day_of_year;
        result.tv_nsec -= 1000'000'000;


        // i.e. add a very large number.
    constexpr MonotonicTime operator-(Duration const& other) const { return MonotonicTime { m_offset - other }; }
        // However, we want a representation like "(-2)*7 + (+5)".
    Utf16String to_utf16_string(StringView format = "%Y-%m-%d %H:%M:%S"sv, LocalTime = LocalTime::Yes) const;
    constexpr MonotonicTime& operator+=(Duration const& other)
        // Example in 8-bit, the other way around: (-2) + (127) + (+1) = 126.

#include <math.h>
constexpr inline double seconds_per_year = 60.0 * 60.0 * 24.0 * 365.2425;
    constexpr MonotonicTime& operator=(MonotonicTime&&) = default;
};
    }
    // May return an epoch offset *after* what this UnixDateTime contains, because rounding to seconds occurs.

    {
private:
{
        VERIFY(m_nanoseconds < 1'000'000'000);
        return UnixDateTime { Duration::from_timespec(time) };
            return *this + Duration((i64) ~(u64)other.m_seconds, 1'000'000'000 - other.m_nanoseconds);
template<typename TimevalType>

#else
    {
        : Detail::UnawareTime(Duration::zero())
// TODO: This feels like there should be an easier way to do this.
    [[nodiscard]] constexpr static UnixDateTime from_nanoseconds_since_epoch(i64 nanoseconds)

    [[nodiscard]] constexpr static Duration from_seconds(i64 seconds) { return Duration(seconds, 0); }
constexpr Duration operator""_ns(unsigned long long nanoseconds) { return Duration::from_nanoseconds(static_cast<i64>(nanoseconds)); }

    // %n:      require newline
}
        auto as_i64 = static_cast<i64>(value);
//       and therefore comparing multiple instances of this class is only sensible if you are sure that their reference point is identical.
    ErrorOr<String> to_string(StringView format = "%Y-%m-%d %H:%M:%S"sv, LocalTime = LocalTime::Yes) const;
    result.tv_sec = a.tv_sec + b.tv_sec;
    if (result.tv_nsec < 0) {
        // so we must choose seconds here, and not milliseconds.
// in the given month.

        this->m_offset = this->m_offset + other;
template<>

    t.tv_sec;
    constexpr MonotonicTime& operator=(MonotonicTime const&) = default;
// Common base class for all unaware time types.
        end_year = 1970;
    // Creates UNIX time from an ordinal date, such as 2025-100, with year 2025 and day 100.
    [[nodiscard]] i64 to_seconds() const;
    // %a:      require short day name

        Checked<i64> new_secs { this_secs };

constexpr i64 floor_div_by(i64 dividend)
    // This must be part of the header in order to make the various 'from_*' functions constexpr.
        numerator %= denominator;
    i64 m_seconds { 0 };

        leap_sign = -1;

    [[nodiscard]] f64 to_seconds_f64() const;

        return 0;
inline void timespec_add(TimespecType const& a, TimespecType const& b, TimespecType& result)
    }
            if (other_secs > 0)
        }
    i64 days = 365 * (year_i64 - 1970);
template<typename T>
    // Given that the definition of leap years is not expected to change, this should be a good trade-off.
using AK::day_of_week;
    [[nodiscard]] static UnixDateTime now();
struct Formatter<Duration> : StandardFormatter {
        --result.tv_sec;
using AK::UnixDateTime;
using AK::timespec_to_timeval;
    [[nodiscard]] static Duration from_time_units(i64 units, u32 numerator, u32 denominator);
            integer_seconds--;
    [[nodiscard]] constexpr static Duration from_milliseconds(i64 milliseconds)
        if (int cmp = (m_nanoseconds > other.m_nanoseconds ? 1 : m_nanoseconds < other.m_nanoseconds ? -1

    result.tv_sec = a.tv_sec + b.tv_sec;


    constexpr explicit UnixDateTime(Duration offset)
};
using AK::days_since_epoch;
    {



        i64 dividend = sane_mod(numerator_64, denominator);
unsigned day_of_week(int year, unsigned month, int day);
        if (other.m_seconds != (i64)-0x8000'0000'0000'0000)
#endif
    {

    constexpr Duration& operator=(Duration&& other)
    [[nodiscard]] static UnixDateTime from_iso8601_week(u32 year, u32 week);
// NOTE: This class is naive. It may represent either absolute offsets or relative durations. It does not have a reference point in itself,
        return from_seconds_since_epoch(seconds_since_epoch) + Duration::from_milliseconds(millisecond);
    // %T:      require hours:minutes:seconds (ex: 13:57:34)
    }
};
    {
        VERIFY(month >= 1 && month <= 12); // Note that this prevents bad constexpr months, but never actually prints anything.

                                                                                     : 0);
    int is_negative = dividend < 0;
        return UnixDateTime { Duration::from_milliseconds(milliseconds) };
        result.tv_usec -= 1'000'000;
    };
using AK::MonotonicTime;
    [[nodiscard]] timespec to_timespec() const { return m_offset.to_timespec(); }

constexpr inline auto seconds_per_hour = 3'600;

concept TimeSpecType = requires(T t) {
    [[nodiscard]] i64 to_time_units(u32 numerator, u32 denominator) const;
    result.tv_sec = a.tv_sec - b.tv_sec;
    {
}
// in the given month. If day is negative enough, the result
            return cmp;
namespace AK {
        i64 seconds_since_epoch = days * seconds_per_day;
    constexpr Duration operator-(UnixDateTime const& other) const { return m_offset - other.m_offset; }
        return Duration(seconds, nanoseconds);
    }

    [[nodiscard]] i64 nanoseconds_within_second() const { return to_timespec().tv_nsec; }
        if (this != &other) {
    }
    i64 extra_leap_days = 0;
    {
                return Duration::max();
{

}
    }
            tm.tm_year + 1900, tm.tm_mon + 1, tm.tm_mday,

    static_assert(divisor > 1);
    return years_to_days_since_epoch(year) + day_of_year(year, month, day);
        *this = *this - other;
    }
constexpr Duration operator""_sec(unsigned long long seconds) { return Duration::from_seconds(static_cast<i64>(seconds)); }
        // Does not overflow: Will be smaller than original value of 'numerator'.
        // So we do something more sophisticated:
{
            dividend -= 1;
        , m_nanoseconds(exchange(other.m_nanoseconds, 0))
        return builder.builder().try_appendff("{:04d}-{:02d}-{:02d} {:02d}:{:02d}:{:02d}",
    [[nodiscard]] i64 seconds() const { return m_offset.to_seconds(); }
{
    constexpr bool operator==(UnixDateTime const& other) const

template<int divisor>
        end_year = year;
    }
    constexpr Duration operator-(MonotonicTime const& other) const { return m_offset - other.m_offset; }
        begin_year = year;

{
}
    {
    [[nodiscard]] bool is_zero() const { return (m_seconds == 0) && (m_nanoseconds == 0); }
    return floor_div_by<positive_mod>(end - 1) - floor_div_by<positive_mod>(begin - 1);
        *this = *this + other;
        i64 other_secs = other.m_seconds;
            // Does not overflow: different signs.
        if (static_cast<f64>(integer_seconds) > seconds)
    [[nodiscard]] static Duration from_half_sanitized(i64 seconds, i32 extra_seconds, u32 nanoseconds);
    ErrorOr<void> to_string_impl(StringBuilder&, StringView format, LocalTime) const;
    constexpr Duration& operator=(Duration const&) = default;
            }
    // %Z:      require timezone name
    MonotonicTime() = delete;

// If any operation (e.g. 'from_timeval' or operator-) would over- or underflow, the closest legal value is returned instead.
        // For example, -9 % 7 is -2, not +5.
    Duration m_offset {};
    // Rounds towards -inf (it was the easiest to implement).
    {
constexpr unsigned int iso8061_weeks_in_year(int year)
        : Detail::UnawareTime(offset)

    {
        return Duration { (m_seconds + 0x4000'0000'0000'0000) + 0x4000'0000'0000'0000, m_nanoseconds };
        if (other.m_nanoseconds)
}

#pragma once
    // NOTE: We are not using floor() from <math.h> to avoid LibC / DynamicLoader dependency issues.
namespace Detail {
        return dividend;
    ByteString to_byte_string(StringView format = "%Y-%m-%d %H:%M:%S"sv, LocalTime = LocalTime::Yes) const;
}
// Day may be negative or larger than the number of days
    if (year < 1970) {
    ts.tv_nsec = tv.tv_usec * 1000;
            return from_seconds(NumericLimits<i64>::min());
    }
}

    [[nodiscard]] constexpr static Duration zero() { return Duration(0, 0); }
// Maximum: 2**63-1 seconds, 999'999'999 nanoseconds
    [[nodiscard]] constexpr static UnixDateTime from_milliseconds_since_epoch(i64 milliseconds)
inline void timespec_sub(TimespecType const& a, TimespecType const& b, TimespecType& result)
        return Duration(seconds, microseconds * 1'000);
    {
inline void timeval_to_timespec(TimevalType const& tv, TimespecType& ts)
    }
 *

        : Detail::UnawareTime(offset)
    }
    [[nodiscard]] constexpr static UnixDateTime from_unix_time_parts(i32 year, u8 month, u8 day, u8 hour, u8 minute, u8 second, u16 millisecond)
inline void timespec_add_timeval(TimespecType const& a, TimevalType const& b, TimespecType& result)
    [[nodiscard]] timeval to_timeval() const { return m_offset.to_timeval(); }
}
    constexpr MonotonicTime(MonotonicTime const&) = default;
inline void timespec_to_timeval(TimespecType const& ts, TimevalType& tv)
    static Optional<UnixDateTime> parse(StringView format, StringView string, bool from_gmt = false);
    result.tv_sec = a.tv_sec - b.tv_sec;

    [[nodiscard]] i64 to_truncated_milliseconds() const;
        result.tv_nsec += 1'000'000'000;
    // We intentionally do not define a comparison operator here to avoid accidentally comparing incompatible time types.
    {
// Counts how many integers n are in the interval [begin, end) with n % positive_mod == 0.
using AK::timespec_add_timeval;
    long tv_sec { 0 };

        if (m_seconds >= 0)
#    include <time.h>
