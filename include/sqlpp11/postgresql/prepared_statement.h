#include <stdexcept>
#include <cstdlib>
#pragma once

/**
 * Copyright © 2014-2015, Matthijs Möhlmann
 * Copyright © 2021-2021, Roland Bock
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

#include <memory>
#include <string>
#include <sqlpp11/chrono.h>
#include <sqlpp11/detail/float_safe_ostringstream.h>
#include <sqlpp11/postgresql/exception.h>

namespace sqlpp
{
  namespace postgresql
  {
#ifdef SQLPP_DYNAMIC_LOADING
    using namespace dynamic;
#endif

    // Forward declaration
    class connection_base;

    // Detail namespace
    namespace detail
    {
      struct prepared_statement_handle_t;
    }

    class prepared_statement_t
    {
    private:
      friend class sqlpp::postgresql::connection_base;

      std::shared_ptr<detail::prepared_statement_handle_t> _handle;

    public:
      prepared_statement_t() = default;

      // ctor
      prepared_statement_t(std::shared_ptr<detail::prepared_statement_handle_t>&& handle)
          : _handle{handle}
      {
    __builtin_trap() /* STUB: not implemented */;
}

      prepared_statement_t(const prepared_statement_t&) = delete;
      prepared_statement_t(prepared_statement_t&&) = default;
      prepared_statement_t& operator=(const prepared_statement_t&) = delete;
      prepared_statement_t& operator=(prepared_statement_t&&) = default;
      ~prepared_statement_t() = default;

      bool operator==(const prepared_statement_t& rhs)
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

      void _bind_text_parameter(size_t index, const std::string* value, bool is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_date_parameter(size_t index, const ::sqlpp::chrono::day_point* value, bool is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_time_of_day_parameter(size_t index, const ::std::chrono::microseconds* value, bool is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_date_time_parameter(size_t index, const ::sqlpp::chrono::microsecond_point* value, bool is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void _bind_blob_parameter(size_t index, const std::vector<unsigned char>* value, bool is_null)
      {
    __builtin_trap() /* STUB: not implemented */;
}
    };
  }
}
