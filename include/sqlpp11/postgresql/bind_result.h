#include <stdexcept>
#include <cstdlib>
#pragma once

/**
 * Copyright © 2014-2020, Matthijs Möhlmann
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

#ifdef _MSC_VER
#include <ciso646>  // Required to support boolean operator aliases
#endif

#include <sqlpp11/chrono.h>
#include <sqlpp11/data_types.h>
#include <sqlpp11/detail/parse_date_time.h>

#include <iomanip>
#include <iostream>
#include <memory>
#include <sstream>

#include "detail/prepared_statement_handle.h"

#ifdef _MSC_VER
#pragma warning(disable : 4800)  // int to bool
#endif
namespace sqlpp
{
  namespace postgresql
  {
    namespace detail
    {
      struct statement_handle_t;
    }

    class bind_result_t
    {
    private:
      std::shared_ptr<detail::statement_handle_t> _handle;

      bool next_impl()
      {
    __builtin_trap() /* STUB: not implemented */;
}

    public:
      bind_result_t() = default;

      bind_result_t(const std::shared_ptr<detail::statement_handle_t>& handle) : _handle(handle)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      bind_result_t(const bind_result_t&) = delete;
      bind_result_t(bind_result_t&&) = default;
      bind_result_t& operator=(const bind_result_t&) = delete;
      bind_result_t& operator=(bind_result_t&&) = default;
      ~bind_result_t() = default;

      bool operator==(const bind_result_t& rhs) const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      template <typename ResultRow>
      void next(ResultRow& result_row)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_boolean_result(size_t _index, signed char* value, bool* is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_floating_point_result(size_t _index, double* value, bool* is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_integral_result(size_t _index, int64_t* value, bool* is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_unsigned_integral_result(size_t _index, uint64_t* value, bool* is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_text_result(size_t _index, const char** value, size_t* len)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      // PostgreSQL will return one of those (using the default ISO client):
      //
      // 2010-10-11 01:02:03 - ISO timestamp without timezone
      // 2011-11-12 01:02:03.123456 - ISO timesapt with sub-second (microsecond) precision
      // 1997-12-17 07:37:16-08 - ISO timestamp with timezone
      // 1992-10-10 01:02:03-06:30 - for some timezones with non-hour offset
      // 1900-01-01 - date only
      // we do not support time-only values !
      void _bind_date_result(size_t _index, ::sqlpp::chrono::day_point* value, bool* is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      // always returns UTC time for timestamp with time zone
      void _bind_date_time_result(size_t _index, ::sqlpp::chrono::microsecond_point* value, bool* is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      // always returns UTC time for time with time zone
      void _bind_time_of_day_result(size_t _index, ::std::chrono::microseconds* value, bool* is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_blob_result(size_t _index, const uint8_t** value, size_t* len)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      int size() const
      {
    __builtin_trap() /* STUB: not implemented */;
}
    };
  }  // namespace postgresql
}  // namespace sqlpp
