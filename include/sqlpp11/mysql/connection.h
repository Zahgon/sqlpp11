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

#include <sqlpp11/connection.h>
#include <sqlpp11/detail/float_safe_ostringstream.h>
#include <sqlpp11/exception.h>
#include <sqlpp11/mysql/bind_result.h>
#include <sqlpp11/mysql/char_result.h>
#include <sqlpp11/mysql/connection_config.h>
#include <sqlpp11/mysql/detail/connection_handle.h>
#include <sqlpp11/mysql/prepared_statement.h>
#include <sqlpp11/mysql/remove.h>
#include <sqlpp11/mysql/update.h>
#include <sqlpp11/serialize.h>
#include <iostream>
#include <string>

namespace sqlpp
{
  namespace mysql
  {
    namespace detail
    {
      struct mysql_thread_initializer
      {
        mysql_thread_initializer()
        {
    __builtin_trap() /* STUB: not implemented */;
}

        ~mysql_thread_initializer()
        {
          mysql_thread_end();
        }
      };

      inline void thread_init()
      {
    __builtin_trap() /* STUB: not implemented */;
}

      inline void execute_statement(std::unique_ptr<connection_handle>& handle, const std::string& statement)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      inline void execute_prepared_statement(detail::prepared_statement_handle_t& prepared_statement)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      inline std::shared_ptr<detail::prepared_statement_handle_t> prepare_statement(std::unique_ptr<connection_handle>& handle,
                                                                             const std::string& statement,
                                                                             size_t no_of_parameters,
                                                                             size_t no_of_columns)
      {
    __builtin_trap() /* STUB: not implemented */;
}

    }  // namespace detail

    struct scoped_library_initializer_t
    {
      scoped_library_initializer_t(int argc = 0, char** argv = nullptr, char** groups = nullptr)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      ~scoped_library_initializer_t()
      {
        mysql_library_end();
      }
    };

    // This will also cleanup when the program shuts down
    inline void global_library_init(int argc = 0, char** argv = nullptr, char** groups = nullptr)
    {
    __builtin_trap() /* STUB: not implemented */;
}

    // Forward declaration
    class connection_base;

    struct context_t
    {
      context_t(const connection_base& db) : _db{db}
      {
    __builtin_trap() /* STUB: not implemented */;
}
      context_t(connection_base&&) = delete;

      template <typename T>
      std::ostream& operator<<(T t)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      std::string escape(const std::string& arg) const;

      std::string str() const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      const connection_base& _db;
      sqlpp::detail::float_safe_ostringstream _os;
    };

    std::integral_constant<char, '`'> get_quote_left(const context_t&);

    std::integral_constant<char, '`'> get_quote_right(const context_t&);

    class connection_base : public sqlpp::connection
    {
    private:
      bool _transaction_active{false};

      // direct execution
      char_result_t select_impl(const std::string& statement)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      uint64_t insert_impl(const std::string& statement)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      uint64_t update_impl(const std::string& statement)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      uint64_t remove_impl(const std::string& statement)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      // prepared execution
      prepared_statement_t prepare_impl(const std::string& statement, size_t no_of_parameters, size_t no_of_columns)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      bind_result_t run_prepared_select_impl(prepared_statement_t& prepared_statement)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      uint64_t run_prepared_insert_impl(prepared_statement_t& prepared_statement)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      uint64_t run_prepared_update_impl(prepared_statement_t& prepared_statement)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      uint64_t run_prepared_remove_impl(prepared_statement_t& prepared_statement)
      {
    __builtin_trap() /* STUB: not implemented */;
}

    public:
      using _connection_base_t = connection_base;
      using _config_t = connection_config;
      using _config_ptr_t = std::shared_ptr<const _config_t>;
      using _handle_t = detail::connection_handle;
      using _handle_ptr_t = std::unique_ptr<_handle_t>;

      using _prepared_statement_t = ::sqlpp::mysql::prepared_statement_t;
      using _context_t = context_t;
      using _serializer_context_t = _context_t;
      using _interpreter_context_t = _context_t;

      struct _tags
      {
        using _null_result_is_trivial_value = std::true_type;
      };

      template <typename T>
      static _context_t& _serialize_interpretable(const T& t, _context_t& context)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      template <typename T>
      static _context_t& _interpret_interpretable(const T& t, _context_t& context)
      {
    __builtin_trap() /* STUB: not implemented */;
}

#if SQLPP_CXX_STD >= 201402L
      [[deprecated("Use ping_server() instead")]]
#endif
      bool is_valid() const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      const std::shared_ptr<const connection_config>& get_config()
      {
    __builtin_trap() /* STUB: not implemented */;
}

      template <typename Select>
      char_result_t select(const Select& s)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      template <typename Select>
      _prepared_statement_t prepare_select(Select& s)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      template <typename PreparedSelect>
      bind_result_t run_prepared_select(const PreparedSelect& s)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      //! insert returns the last auto_incremented id (or zero, if there is none)
      template <typename Insert>
      size_t insert(const Insert& i)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      template <typename Insert>
      _prepared_statement_t prepare_insert(Insert& i)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      template <typename PreparedInsert>
      size_t run_prepared_insert(const PreparedInsert& i)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      //! update returns the number of affected rows
      template <typename Update>
      size_t update(const Update& u)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      template <typename Update>
      _prepared_statement_t prepare_update(Update& u)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      template <typename PreparedUpdate>
      size_t run_prepared_update(const PreparedUpdate& u)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      //! remove returns the number of removed rows
      template <typename Remove>
      size_t remove(const Remove& r)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      template <typename Remove>
      _prepared_statement_t prepare_remove(Remove& r)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      template <typename PreparedRemove>
      size_t run_prepared_remove(const PreparedRemove& r)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      //! Execute arbitrary statement (e.g. create a table).
      //! Essentially this calls mysql_query, see https://dev.mysql.com/doc/c-api/8.0/en/mysql-query.html
      //! Note:
      //!  * This usually only allows a single statement (unless configured otherwise for the connection).
      //!  * If you are passing a statement with results, like a SELECT, you will need to fetch results before issuing
      //!    the next statement on the same connection.
      size_t execute(const std::string& statement)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      template <
          typename Execute,
          typename std::enable_if<not std::is_convertible<Execute, std::string>::value 
                                  and not sqlpp::is_prepared_statement_t<Execute>::value, int>::type = 0>
      size_t execute(const Execute& x)
      {
        static_assert(not sqlpp::is_select_t<Execute>::value, "argument must not be a select statement - use operator() instead");

        _context_t context{*this};
        serialize(x, context);
        return execute(context.str());
      }

      template <
          typename Execute,
          typename std::enable_if<sqlpp::is_prepared_statement_t<Execute>::value, int>::type = 0>
      size_t execute(const Execute& x)
      {
        static_assert(not sqlpp::is_select_t<Execute>::value, "argument must not be a select statement - use operator() instead");

        operator()(x);
        return 0;
      }

      //! escape given string (does not quote, though)
      std::string escape(const std::string& s) const
      {
        std::unique_ptr<char[]> dest(new char[s.size() * 2 + 1]);
        mysql_real_escape_string(_handle->native_handle(), dest.get(), s.c_str(), s.size());
        return dest.get();
      }

      //! call run on the argument
      template <typename T>
      auto run(const T& t) -> decltype(t._run(*this))
      {
        return t._run(*this);
      }

      //! call run on the argument
      template <typename T>
      auto _run(const T& t, ::sqlpp::consistent_t) -> decltype(t._run(*this))
      {
        return t._run(*this);
      }

      template <typename Check, typename T>
      auto _run(const T& t, Check) -> Check;

      template <typename T>
      auto operator()(const T& t) -> decltype(this->_run(t, sqlpp::run_check_t<_serializer_context_t, T>{}))
      {
    __builtin_trap() /* STUB: not implemented */;
}

      //! call prepare on the argument
      template <typename T>
      auto _prepare(const T& t, ::sqlpp::consistent_t) -> decltype(t._prepare(*this))
      {
    __builtin_trap() /* STUB: not implemented */;
}

      template <typename Check, typename T>
      auto _prepare(const T& t, Check) -> Check;

      template <typename T>
      auto prepare(const T& t) -> decltype(this->_prepare(t, sqlpp::prepare_check_t<_serializer_context_t, T>{}))
      {
    __builtin_trap() /* STUB: not implemented */;
}

      //! start transaction
      void start_transaction()
      {
    __builtin_trap() /* STUB: not implemented */;
}

      //! commit transaction (or throw if the transaction has been finished already)
      void commit_transaction()
      {
    __builtin_trap() /* STUB: not implemented */;
}

      //! rollback transaction (or throw if the transaction has been finished already)
      void rollback_transaction(bool report)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      //! report a rollback failure (will be called by transactions in case of a rollback failure in the destructor)
      void report_rollback_failure(const std::string& message) noexcept
      {
    __builtin_trap() /* STUB: not implemented */;
}

      //! check if transaction is active
      bool is_transaction_active()
      {
    __builtin_trap() /* STUB: not implemented */;
}

      MYSQL* native_handle()
      {
    __builtin_trap() /* STUB: not implemented */;
}

      // Kept for compatibility with old code
      MYSQL* get_handle()
      {
    __builtin_trap() /* STUB: not implemented */;
}

    protected:
      _handle_ptr_t _handle;

      // Constructors
      connection_base() = default;
      connection_base(_handle_ptr_t&& handle) : _handle{std::move(handle)}
      {
    __builtin_trap() /* STUB: not implemented */;
}
    };

    // Method definition moved outside of class because it needs connection_base
    inline std::string context_t::escape(const std::string& arg) const
    {
    __builtin_trap() /* STUB: not implemented */;
}

    using connection = sqlpp::normal_connection<connection_base>;
    using pooled_connection = sqlpp::pooled_connection<connection_base>;
  }  // namespace mysql
}  // namespace sqlpp

#include <sqlpp11/mysql/serializer.h>
