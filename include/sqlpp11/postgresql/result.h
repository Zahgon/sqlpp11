#include <stdexcept>
#include <cstdlib>
#pragma once

/**
 * Copyright © 2015-2016, Bartosz Wieczorek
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

#include <iostream>
#include <sstream>
#include <string>
#include <cstring>

#include <pg_config.h>
#include <libpq-fe.h>

#include <sqlpp11/postgresql/visibility.h>
#include <sqlpp11/postgresql/exception.h>

#ifdef SQLPP_DYNAMIC_LOADING
#include <sqlpp11/postgresql/dynamic_libpq.h>
#endif

namespace sqlpp
{
  namespace postgresql
  {
#ifdef SQLPP_DYNAMIC_LOADING
    using namespace dynamic;
#endif

    class DLL_PUBLIC Result
    {
    public:
      Result() : m_result(nullptr)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      ~Result()
      {
        clear();
      }

      ExecStatusType status()
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void clear()
      {
    __builtin_trap() /* STUB: not implemented */;
}

      int affected_rows()
      {
    __builtin_trap() /* STUB: not implemented */;
}

      int records_size() const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      int field_count() const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      int length(int record, int field) const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      bool is_null(int record, int field) const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void operator=(PGresult* res)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      operator bool() const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      int64_t get_int64_value(int record, int field) const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      uint64_t get_uint64_value(int record, int field) const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      double get_double_value(int record, int field) const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      const char* get_char_ptr_value(int record, int field) const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      std::string get_string_value(int record, int field) const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      const uint8_t* get_blob_value(int record, int field) const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      bool get_bool_value(int record, int field) const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      const std::string& query() const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      std::string& query()
      {
    __builtin_trap() /* STUB: not implemented */;
}

    private:
      void check_status() const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      [[noreturn]] void throw_sql_error(const std::string& err, const std::string& query) const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      std::string status_error() const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      int error_position() const noexcept
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void check_index(int record, int field) const noexcept(false)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      // move PQgetvalue to implementation so we don't depend on the libpq in the
      // public interface
      const char* get_pq_value(PGresult* result, int record, int field) const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      PGresult* m_result;
      std::string m_query;
    };
  }
}
