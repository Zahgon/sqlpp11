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

#include <limits>
#include <iostream>
#include <memory>

#include <sqlpp11/chrono.h>
#include <sqlpp11/exception.h>
#include <sqlpp11/mysql/detail/prepared_statement_handle.h>
#include <sqlpp11/mysql/sqlpp_mysql.h>


namespace sqlpp
{
  namespace mysql
  {
    class bind_result_t
    {
      std::shared_ptr<detail::prepared_statement_handle_t> _handle;
      void* _result_row_address{nullptr};

    public:
      bind_result_t() = default;
      bind_result_t(const std::shared_ptr<detail::prepared_statement_handle_t>& handle) : _handle{handle}
      {
    __builtin_trap() /* STUB: not implemented */;
}
      bind_result_t(const bind_result_t&) = delete;
      bind_result_t(bind_result_t&& rhs) = default;
      bind_result_t& operator=(const bind_result_t&) = delete;
      bind_result_t& operator=(bind_result_t&&) = default;
      ~bind_result_t()
      {
        if (_handle)
          mysql_stmt_free_result(_handle->mysql_stmt);
      }

      bool operator==(const bind_result_t& rhs) const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      template <typename ResultRow>
      void next(ResultRow& result_row)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      bool _invalid() const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_boolean_result(size_t index, signed char* value, bool* is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_integral_result(size_t index, int64_t* value, bool* is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_unsigned_integral_result(size_t index, uint64_t* value, bool* is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_floating_point_result(size_t index, double* value, bool* is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_text_result(size_t index, const char** value, size_t* len)
      {
    __builtin_trap() /* STUB: not implemented */;
}
      void _bind_blob_result(size_t index, const uint8_t** value, size_t* len)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_date_result(size_t index, ::sqlpp::chrono::day_point* value, bool* is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_date_time_result(size_t index, ::sqlpp::chrono::microsecond_point* value, bool* is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_time_of_day_result(size_t index, ::std::chrono::microseconds* value, bool* is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _post_bind_boolean_result(size_t /* index */, signed char* /* value */, bool* /* is_null */)
      {
    __builtin_trap() /* STUB: not implemented */;
}
      void _post_bind_floating_point_result(size_t /* index */, double* /* value */, bool* /* is_null */)
      {
    __builtin_trap() /* STUB: not implemented */;
}
      void _post_bind_integral_result(size_t /* index */, int64_t* /* value */, bool* /* is_null */)
      {
    __builtin_trap() /* STUB: not implemented */;
}
      void _post_bind_unsigned_integral_result(size_t /* index */, uint64_t* /* value */, bool* /* is_null */)
      {
    __builtin_trap() /* STUB: not implemented */;
}
      void _post_bind_text_result(size_t /* index */, const char** /* text */, size_t* /* len */)
      {
    __builtin_trap() /* STUB: not implemented */;
}
      void _post_bind_blob_result(size_t /* index */, const uint8_t** /* value */, size_t* /* len */)
      {
    __builtin_trap() /* STUB: not implemented */;
}
      void _post_bind_date_result(size_t index, ::sqlpp::chrono::day_point* value, bool* is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _post_bind_date_time_result(size_t index, ::sqlpp::chrono::microsecond_point* value, bool* is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _post_bind_time_of_day_result(size_t index, ::std::chrono::microseconds* value, bool* is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

    private:
      void bind_impl()
      {
    __builtin_trap() /* STUB: not implemented */;
}

      bool next_impl()
      {
    __builtin_trap() /* STUB: not implemented */;
}
    };
  }  // namespace mysql
}  // namespace sqlpp
