#include <stdexcept>
#include <cstdlib>
#pragma once

/*
 * Copyright (c) 2013 - 2017, Roland Bock
 * Copyright (c) 2023, Vesselin Atanasov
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

#include <sqlpp11/mysql/connection_config.h>
#include <sqlpp11/mysql/sqlpp_mysql.h>

#include <memory>

namespace sqlpp
{
  namespace mysql
  {
    namespace detail
    {
      inline void connect(MYSQL* mysql, const connection_config& config)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      struct connection_handle
      {
        std::shared_ptr<const connection_config> config;
        std::unique_ptr<MYSQL, void (STDCALL*)(MYSQL*)> mysql;

        connection_handle(const std::shared_ptr<const connection_config>& conf) :
          config{conf},
          mysql{mysql_init(nullptr), mysql_close}
        {
    __builtin_trap() /* STUB: not implemented */;
}

        connection_handle(const connection_handle&) = delete;
        connection_handle(connection_handle&&) = default;
        connection_handle& operator=(const connection_handle&) = delete;
        connection_handle& operator=(connection_handle&&) = default;

        MYSQL* native_handle() const
        {
    __builtin_trap() /* STUB: not implemented */;
}

        bool is_connected() const
        {
    __builtin_trap() /* STUB: not implemented */;
}

        bool ping_server() const
        {
    __builtin_trap() /* STUB: not implemented */;
}

      };
    }  // namespace detail
  }  // namespace mysql
}  // namespace sqlpp
