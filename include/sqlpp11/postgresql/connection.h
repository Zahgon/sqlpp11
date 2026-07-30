#include <stdexcept>
#include <cstdlib>
#pragma once

/**
 * Copyright © 2014-2015, Matthijs Möhlmann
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

#include <iostream>

#include <sqlpp11/compat/make_unique.h>
#include <sqlpp11/connection.h>
#include <sqlpp11/detail/float_safe_ostringstream.h>
#include <sqlpp11/postgresql/bind_result.h>
#include <sqlpp11/postgresql/result_field.h>
#include <sqlpp11/postgresql/connection_config.h>
#include <sqlpp11/postgresql/prepared_statement.h>
#include <sqlpp11/postgresql/exception.h>
#include <sqlpp11/postgresql/result.h>
#include <sqlpp11/postgresql/detail/connection_handle.h>
#include <sqlpp11/postgresql/detail/prepared_statement_handle.h>
#include <sqlpp11/serialize.h>
#include <sqlpp11/transaction.h>

#ifdef SQLPP_DYNAMIC_LOADING
#include <sqlpp11/postgresql/dynamic_libpq.h>
#endif

struct pg_conn;
typedef struct pg_conn PGconn;

namespace sqlpp
{
  namespace postgresql
  {
#ifdef SQLPP_DYNAMIC_LOADING
    using namespace dynamic;
#endif

    namespace detail
    {
      inline std::unique_ptr<detail::prepared_statement_handle_t> prepare_statement(std::unique_ptr<connection_handle>& handle,
                                                                             const std::string& stmt,
                                                                             const size_t& param_count)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      inline void execute_prepared_statement(std::unique_ptr<connection_handle>& handle, std::shared_ptr<detail::prepared_statement_handle_t>& prepared)
      {
    __builtin_trap() /* STUB: not implemented */;
}
    }

    // Forward declaration
    class connection_base;

    // Context
    struct context_t
    {
      context_t(const connection_base& db) : _db(db)
      {
    __builtin_trap() /* STUB: not implemented */;
}
      context_t(connection_base&&) = delete;

      template <typename T>
      std::ostream& operator<<(T t)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      std::ostream& operator<<(bool t)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      std::string escape(const std::string& arg) const;

      std::string str() const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      size_t count() const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      void pop_count()
      {
    __builtin_trap() /* STUB: not implemented */;
}

      const connection_base& _db;
      sqlpp::detail::float_safe_ostringstream _os;
      size_t _count{1};
    };

    // Base connection class
    class connection_base : public sqlpp::connection
    {
    private:
      bool _transaction_active{false};

      void validate_connection_handle() const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      // direct execution
      bind_result_t select_impl(const std::string& stmt)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      size_t insert_impl(const std::string& stmt)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      size_t update_impl(const std::string& stmt)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      size_t remove_impl(const std::string& stmt)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      // prepared execution
      prepared_statement_t prepare_impl(const std::string& stmt, const size_t& param_count)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      bind_result_t run_prepared_select_impl(prepared_statement_t& prep)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      size_t run_prepared_execute_impl(prepared_statement_t& prep)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      size_t run_prepared_insert_impl(prepared_statement_t& prep)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      size_t run_prepared_update_impl(prepared_statement_t& prep)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      size_t run_prepared_remove_impl(prepared_statement_t& prep)
      {
    __builtin_trap() /* STUB: not implemented */;
}

    public:
      using _connection_base_t = connection_base;
      using _config_t = connection_config;
      using _config_ptr_t = std::shared_ptr<const _config_t>;
      using _handle_t = detail::connection_handle;
      using _handle_ptr_t = std::unique_ptr<_handle_t>;

      using _prepared_statement_t = prepared_statement_t;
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

      // Select stmt (returns a result)
      template <typename Select>
      bind_result_t select(const Select& s)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      // Prepared select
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

      // Insert
      template <typename Insert>
      size_t insert(const Insert& i)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      template <typename Insert>
      prepared_statement_t prepare_insert(Insert& i)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      template <typename PreparedInsert>
      size_t run_prepared_insert(const PreparedInsert& i)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      // Update
      template <typename Update>
      size_t update(const Update& u)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      template <typename Update>
      prepared_statement_t prepare_update(Update& u)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      template <typename PreparedUpdate>
      size_t run_prepared_update(const PreparedUpdate& u)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      // Remove
      template <typename Remove>
      size_t remove(const Remove& r)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      template <typename Remove>
      prepared_statement_t prepare_remove(Remove& r)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      template <typename PreparedRemove>
      size_t run_prepared_remove(const PreparedRemove& r)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      //! Execute a single statement (like creating a table).
      //! Note that technically, this supports executing multiple statements today, but this is likely to change to
      //! align with other connectors.
      std::shared_ptr<detail::statement_handle_t> execute(const std::string& stmt)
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
        return static_cast<size_t>(execute(context.str())->result.affected_rows());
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

      template <typename PreparedExecute>
      size_t run_prepared_execute(const PreparedExecute& x)
      {
        x._prepared_statement._reset();
        x._bind_params();
        return run_prepared_execute_impl(x._prepared_statement);
      }

      // escape argument
      // TODO: Fix escaping.
      std::string escape(const std::string& s) const
      {
        validate_connection_handle();
        // Escape strings
        std::string result;
        result.resize((s.size() * 2) + 1);

        int err;
        size_t length = PQescapeStringConn(native_handle(), &result[0], s.c_str(), s.size(), &err);
        result.resize(length);
        return result;
      }

      //! call run on the argument
      template <typename T>
      auto _run(const T& t, sqlpp::consistent_t) -> decltype(t._run(*this))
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

      //! set the default transaction isolation level to use for new transactions
      void set_default_isolation_level(isolation_level level)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      //! get the currently set default transaction isolation level
      isolation_level get_default_isolation_level()
      {
    __builtin_trap() /* STUB: not implemented */;
}

      //! create savepoint
      void savepoint(const std::string& name)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      //! ROLLBACK TO SAVEPOINT
      void rollback_to_savepoint(const std::string& name)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      //! release_savepoint
      void release_savepoint(const std::string& name)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      //! start transaction
      void start_transaction(isolation_level level = isolation_level::undefined)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      //! commit transaction (or throw transaction if transaction has finished already)
      void commit_transaction()
      {
    __builtin_trap() /* STUB: not implemented */;
}

      //! rollback transaction
      void rollback_transaction(bool report)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      //! report rollback failure
      void report_rollback_failure(const std::string& message) noexcept
      {
    __builtin_trap() /* STUB: not implemented */;
}

      //! check if transaction is active
      bool is_transaction_active()
      {
    __builtin_trap() /* STUB: not implemented */;
}

      //! get the last inserted id for a certain table
      uint64_t last_insert_id(const std::string& table, const std::string& fieldname)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      ::PGconn* native_handle() const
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
  }  // namespace postgresql
}  // namespace sqlpp

#include <sqlpp11/postgresql/serializer.h>
