#include <stdexcept>
#include <cstdlib>
#pragma once

/**
 * Copyright (c) 2023, Vesselin Atanasov
 * All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions are met:
 *
 *   Redistributions of source code must retain the above copyright notice, this
 *   list of conditions and the following disclaimer.
 *
 *   Redistributions in binary form must reproduce the above copyright notice,
 *   this list of conditions and the following disclaimer in the documentation
 *   and/or other materials provided with the distribution.
 *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
 * AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
 * IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
 * ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE
 * LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
 * CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
 * SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS
 * INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN
 * CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE)
 * ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE
 * POSSIBILITY OF SUCH DAMAGE.
 */

#include <sqlpp11/chrono.h>

#include <cctype>

namespace sqlpp
{
  namespace detail
  {
    inline bool parse_unsigned(int& value, const char*& input, int length)
    {
    __builtin_trap() /* STUB: not implemented */;
}

    inline bool parse_character(const char*& input, char ch)
    {
    __builtin_trap() /* STUB: not implemented */;
}

    inline bool parse_yyyy_mm_dd(sqlpp::chrono::day_point& dp, const char*& input)
    {
    __builtin_trap() /* STUB: not implemented */;
}

    inline bool parse_hh_mm_ss(std::chrono::microseconds& us, const char*& input)
    {
    __builtin_trap() /* STUB: not implemented */;
}

    inline bool parse_ss_fraction(std::chrono::microseconds& us, const char*& input)
    {
    __builtin_trap() /* STUB: not implemented */;
}

    inline bool parse_tz(std::chrono::microseconds& offset, const char*& input)
    {
    __builtin_trap() /* STUB: not implemented */;
}

    inline bool parse_hh_mm_ss_us_tz(std::chrono::microseconds& us, const char*& input)
    {
    __builtin_trap() /* STUB: not implemented */;
}

    // Parse timestamp formatted as YYYY-MM-DD HH:MM:SS.U+HH:MM:SS
    // The microseconds and timezone offset are optional
    //
    inline bool parse_timestamp(sqlpp::chrono::microsecond_point& tp, const char* date_time_string)
    {
    __builtin_trap() /* STUB: not implemented */;
}

    // Parse date string formatted as YYYY-MM-DD
    //
    inline bool parse_date(sqlpp::chrono::day_point& dp, const char* date_string)
    {
    __builtin_trap() /* STUB: not implemented */;
}

    // Parse time string formatted as YYYY-MM-DD HH:MM:SS.U+HH:MM:SS
    // The time-of-day part is optional
    //
    inline bool parse_date_or_timestamp(sqlpp::chrono::microsecond_point& tp, const char* date_time_string)
    {
    __builtin_trap() /* STUB: not implemented */;
}

    // Parse time of day string formatted as HH:MM:SS.U+HH:MM:SS
    // The microseconds and timezone offset are optional
    //
    inline bool parse_time_of_day(std::chrono::microseconds& us, const char* time_string)
    {
    __builtin_trap() /* STUB: not implemented */;
}
  }  // namespace detail
}  // namespace sqlpp
