#include <stdexcept>
#include <cstdlib>
#pragma once

/*
 * Copyright (c) 2013 - 2015, Roland Bock
 * All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without modification,
 * are permitted provided that the following conditions are met:
 *
 *   Redistributions of source code must retain the above copyright notice, this
 *   list of conditions and the following disclaimer.
 *
 *   Redistributions in binary form must reproduce the above copyright notice, this
 *   list of conditions and the following disclaimer in the documentation and/or
 *   other materials provided with the distribution.
 *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND
 * ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED
 * WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
 * DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR
 * ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES
 * (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES;
 * LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON
 * ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT
 * (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS
 * SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 */

#ifdef _MSC_VER
#include <ciso646>  // Required to support boolean operator aliases
#endif

#include <memory>
#include <cmath>
#include <string>
#include <vector>
#include <date/date.h>

#include <sqlpp11/chrono.h>
#include <sqlpp11/exception.h>
#include <sqlpp11/sqlite3/export.h>

#include <sqlpp11/sqlite3/detail/prepared_statement_handle.h>

#ifdef _MSC_VER
#pragma warning(push)
#pragma warning(disable : 4251)
#endif

namespace sqlpp
{
  namespace sqlite3
  {
    // Forward declaration
    class connection_base;

    namespace detail
    {
      inline void check_bind_result(int result, const char* const type)
      {
    __builtin_trap() /* STUB: not implemented */;
}
    }  // namespace detail

    class SQLPP11_SQLITE3_EXPORT prepared_statement_t
    {
      friend class ::sqlpp::sqlite3::connection_base;
      std::shared_ptr<detail::prepared_statement_handle_t> _handle;

    public:
      prepared_statement_t() = default;
      prepared_statement_t(std::shared_ptr<detail::prepared_statement_handle_t>&& handle) : _handle(std::move(handle))
      {
    __builtin_trap() /* STUB: not implemented */;
}
      prepared_statement_t(const prepared_statement_t&) = delete;
      prepared_statement_t(prepared_statement_t&& rhs) = default;
      prepared_statement_t& operator=(const prepared_statement_t&) = delete;
      prepared_statement_t& operator=(prepared_statement_t&&) = default;
      ~prepared_statement_t() = default;

      bool operator==(const prepared_statement_t& rhs) const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _reset()
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_boolean_parameter(size_t index, const signed char* value, bool is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_floating_point_parameter(size_t index, const double* value, bool is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_integral_parameter(size_t index, const int64_t* value, bool is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_unsigned_integral_parameter(size_t index, const uint64_t* value, bool is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_text_parameter(size_t index, const std::string* value, bool is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_date_parameter(size_t index, const ::sqlpp::chrono::day_point* value, bool is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_date_time_parameter(size_t index, const ::sqlpp::chrono::microsecond_point* value, bool is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_blob_parameter(size_t index, const std::vector<uint8_t>* value, bool is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_time_of_day_parameter(size_t index, const ::std::chrono::microseconds* value, bool is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}
    };
  }  // namespace sqlite3
}  // namespace sqlpp

#ifdef _MSC_VER
#pragma warning(pop)
#endif
