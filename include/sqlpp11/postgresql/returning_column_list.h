#include <stdexcept>
#include <cstdlib>
#pragma once

/**
 * Copyright © 2014-2015, Matthijs Möhlmann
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

#include <sqlpp11/data_types/no_value.h>
#include <sqlpp11/detail/column_tuple_merge.h>
#include <sqlpp11/detail/type_set.h>
#include <sqlpp11/expression_fwd.h>
#include <sqlpp11/field_spec.h>
#include <sqlpp11/interpret_tuple.h>
#include <sqlpp11/named_interpretable.h>
#include <sqlpp11/operand_check.h>
#include <sqlpp11/policy_update.h>
#include <sqlpp11/result_row.h>
#include <sqlpp11/select_pseudo_table.h>
#include <sqlpp11/table.h>
#include <tuple>

namespace sqlpp
{
  SQLPP_VALUE_TRAIT_GENERATOR(is_returning_column_list)

  namespace postgresql
  {
    namespace detail
    {
      template <typename... Columns>
      struct returning_traits
      {
        using _traits = make_traits<no_value_t, tag::is_returning_column_list, tag::is_return_value>;
        struct _alias_t
        {
        };
      };

      template <typename Column>
      struct returning_traits<Column>
      {
        using _traits = make_traits<value_type_of<Column>,
                                    tag::is_returning_column_list,
                                    tag::is_return_value,
                                    tag::is_expression,
                                    tag::is_selectable>;  // TODO: Is this correct?
        using _alias_t = typename Column::_alias_t;
      };
    }  // namespace detail

    template <typename Db>
    struct dynamic_returning_column_list
    {
      using _names_t = std::vector<std::string>;
      std::vector<named_interpretable_t<Db>> _dynamic_columns;
      _names_t _dynamic_expression_names;

      template <typename Expr>
      void emplace_back(Expr expr)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      bool empty() const
      {
    __builtin_trap() /* STUB: not implemented */;
}
    };

    template <>
    struct dynamic_returning_column_list<void>
    {
      using _names_t = no_name_t;
      _names_t _dynamic_expression_names;

      static constexpr bool empty()
      {
        return true;
      }
    };

  template <typename Db>
    postgresql::context_t& serialize(const postgresql::dynamic_returning_column_list<Db>& t,
                                     postgresql::context_t& context)
    {
    __builtin_trap() /* STUB: not implemented */;
}

    inline postgresql::context_t& serialize(const postgresql::dynamic_returning_column_list<void>&,
                                     postgresql::context_t& context)
    {
    __builtin_trap() /* STUB: not implemented */;
}

    template <typename Database, typename... Columns>
    struct returning_column_list_data_t
    {
      returning_column_list_data_t(Columns... columns) : _columns(columns...)
      {
    __builtin_trap() /* STUB: not implemented */;
}
      returning_column_list_data_t(std::tuple<Columns...> columns) : _columns(columns)
      {
    __builtin_trap() /* STUB: not implemented */;
}
      returning_column_list_data_t(const returning_column_list_data_t&) = default;
      returning_column_list_data_t(returning_column_list_data_t&&) = default;
      returning_column_list_data_t& operator=(const returning_column_list_data_t&) = default;
      returning_column_list_data_t& operator=(returning_column_list_data_t&&) = default;

      std::tuple<Columns...> _columns;
      dynamic_returning_column_list<Database> _dynamic_columns;
    };

    // static asserts...
    SQLPP_PORTABLE_STATIC_ASSERT(
        assert_no_unknown_tables_in_returning_columns_t,
        "at least one returning column requires a table which is otherwise not known in the statement");

    // Columns in returning list
    template <typename Database, typename... Columns>
    struct returning_column_list_t
    {
      using _traits = typename detail::returning_traits<Columns...>::_traits;
      using _nodes = ::sqlpp::detail::type_vector<Columns...>;
      using _alias_t = typename detail::returning_traits<Columns...>::_alias_t;
      using _is_dynamic = is_database<Database>;

      struct _column_type
      {
      };

      // Data
      using _data_t = returning_column_list_data_t<Database, Columns...>;

      // Implementation
      template <typename Policies>
      struct _impl_t
      {
        // workaround for msvc bug https://connect.microsoft.com/VisualStudio/Feedback/Details/2173269
        _impl_t() = default;
        _impl_t(const _data_t& data) : _data(data)
        {
    __builtin_trap() /* STUB: not implemented */;
}

        template <typename NamedExpression>
        void add_ntc(NamedExpression namedExpression)
        {
    __builtin_trap() /* STUB: not implemented */;
}

        template <typename NamedExpression, typename TableCheckRequired = std::true_type>
        void add(NamedExpression namedExpression)
        {
    __builtin_trap() /* STUB: not implemented */;
}

        template <typename NamedExpression>
        void _add_impl(NamedExpression namedExpression, const std::true_type&)
        {
    __builtin_trap() /* STUB: not implemented */;
}

        template <typename NamedExpression>
        void _add_impl(NamedExpression namedExpression, const std::false_type&);

        _data_t _data;
      };

      // Base template to be inherited by statement
      template <typename Policies>
      struct _base_t
      {
        using _data_t = returning_column_list_data_t<Database, Columns...>;

        // workaround for msvc bug https://connect.microsoft.com/VisualStudio/Feedback/Details/2173269
        template <typename... Args>
        _base_t(Args&&... args) : returning_columns{std::forward<Args>(args)...}
        {
    __builtin_trap() /* STUB: not implemented */;
}

        _impl_t<Policies> returning_columns;
        _impl_t<Policies>& operator()()
        {
    __builtin_trap() /* STUB: not implemented */;
}
        const _impl_t<Policies>& operator()() const
        {
    __builtin_trap() /* STUB: not implemented */;
}

        _impl_t<Policies>& get_selected_columns()
        {
    __builtin_trap() /* STUB: not implemented */;
}
        const _impl_t<Policies>& get_selected_columns() const
        {
    __builtin_trap() /* STUB: not implemented */;
}

        template <typename T>
        static auto _get_member(T t) -> decltype(t.returning_columns)
        {
    __builtin_trap() /* STUB: not implemented */;
}

        // Checks
        using _table_check =
            typename std::conditional<Policies::template _no_unknown_tables<returning_column_list_t>::value,
                                      consistent_t,
                                      assert_no_unknown_tables_in_returning_columns_t>::type;

        using _consistency_check = ::sqlpp::detail::get_first_if<is_inconsistent_t, consistent_t, _table_check>;
      };

      // Result methods
      template <typename Statement>
      struct _result_methods_t
      {
        using _statement_t = Statement;

        const _statement_t& _get_statement() const
        {
    __builtin_trap() /* STUB: not implemented */;
}

        template <typename Db, typename Column>
        struct _deferred_field_t
        {
          using type = make_field_spec_t<_statement_t, Column>;
        };

        template <typename Db, typename Column>
        using _field_t = typename _deferred_field_t<Db, Column>::type;

        template <typename Db>
        using _result_row_t = typename std::conditional<_is_dynamic::value,
                                                        dynamic_result_row_t<Db, _field_t<Db, Columns>...>,
                                                        result_row_t<Db, _field_t<Db, Columns>...>>::type;

        using _dynamic_names_t = typename dynamic_returning_column_list<Database>::_names_t;

        template <typename AliasProvider>
        struct _deferred_table_t
        {
          using table = select_pseudo_table_t<_statement_t, Columns...>;
          using alias = typename table::template _alias_t<AliasProvider>;
        };

        template <typename AliasProvider>
        using _table_t = typename _deferred_table_t<AliasProvider>::table;

        template <typename AliasProvider>
        using _alias_t = typename _deferred_table_t<AliasProvider>::alias;

        template <typename AliasProvider>
        _alias_t<AliasProvider> as(const AliasProvider& aliasProvider) const
        {
    __builtin_trap() /* STUB: not implemented */;
}

        const _dynamic_names_t& get_dynamic_names() const
        {
    __builtin_trap() /* STUB: not implemented */;
}

        size_t get_no_of_result_columns() const
        {
    __builtin_trap() /* STUB: not implemented */;
}

        // auto ..
        template <typename Db, typename Composite>
        auto _run(Db& db, const Composite& composite) const
            -> result_t<decltype(db.select(composite)), _result_row_t<Db>>
        {
    __builtin_trap() /* STUB: not implemented */;
}

        template <typename Db>
        auto _run(Db& db) const -> result_t<decltype(db.select(std::declval<_statement_t>())), _result_row_t<Db>>
        {
    __builtin_trap() /* STUB: not implemented */;
}

        // Prepare
        template <typename Db, typename Composite>
        auto _prepare(Db& db, const Composite& composite) const -> prepared_select_t<Db, _statement_t, Composite>
        {
    __builtin_trap() /* STUB: not implemented */;
}

        template <typename Db>
        auto _prepare(Db& db) const -> prepared_select_t<Db, _statement_t>
        {
    __builtin_trap() /* STUB: not implemented */;
}
      };
    };

    namespace detail
    {
      template <typename Database, typename... Columns>
      returning_column_list_t<Database, Columns...> make_returning_column_list(std::tuple<Columns...> columns);
    }

    struct no_returning_column_list_t
    {
      using _traits = make_traits<no_value_t, tag::is_noop, tag::is_missing>;
      using _nodes = ::sqlpp::detail::type_vector<>;

      struct _alias_t
      {
      };

      // Data
      using _data_t = no_data_t;

      // Member implementation with data and methods
      template <typename Policies>
      struct _impl_t
      {
        // workaround for msvc bug https://connect.microsoft.com/VisualStudio/Feedback/Details/2173269
        _impl_t() = default;
        _impl_t(const _data_t& data) : _data(data)
        {
    __builtin_trap() /* STUB: not implemented */;
}

        _data_t _data;
      };

      // Base template to be inherited
      template <typename Policies>
      struct _base_t
      {
        using _data_t = no_data_t;

        // workaround for msvc bug https://connect.microsoft.com/VisualStudio/Feedback/Details/2173269
        template <typename... Args>
        _base_t(Args&... args) : no_returned_columns{std::forward<Args>(args)...}
        {
    __builtin_trap() /* STUB: not implemented */;
}

        _impl_t<Policies> no_returned_columns;
        _impl_t<Policies>& operator()()
        {
    __builtin_trap() /* STUB: not implemented */;
}
        const _impl_t<Policies>& operator()() const
        {
    __builtin_trap() /* STUB: not implemented */;
}

        template <typename T>
        static auto _get_member(T t) -> decltype(t.no_returned_columns)
        {
    __builtin_trap() /* STUB: not implemented */;
}

        using _database_t = typename Policies::_database_t;

        template <typename... T>
        struct _check : logic::all_t<is_selectable_t<T>::value...>
        {
        };

        template <typename... T>
        static constexpr auto _check_tuple(std::tuple<T...>) -> _check<T...>
        {
          return {};
        }

        template <typename... T>
        static constexpr auto _check_args(T... args)
            -> decltype(_check_tuple(sqlpp::detail::column_tuple_merge(args...)))
        {
          return _check_tuple(sqlpp::detail::column_tuple_merge(args...));
        }

        template <typename Check, typename T>
        using _new_statement_t = new_statement_t<Check, Policies, no_returning_column_list_t, T>;

        using _consistency_check = consistent_t;

        template <typename... Args>
        auto returning(Args... args) const -> _new_statement_t<
            decltype(_check_args(args...)),
            decltype(detail::make_returning_column_list<void>(::sqlpp::detail::column_tuple_merge(args...)))>
        {
    __builtin_trap() /* STUB: not implemented */;
}

        template <typename... Args>
        auto dynamic_returning(Args... args) const
            -> _new_statement_t<decltype(_check_args(args...)),
            decltype(detail::make_returning_column_list<_database_t>(::sqlpp::detail::column_tuple_merge(args...)))>
        {
    __builtin_trap() /* STUB: not implemented */;
}

      private:
        template <typename Database, typename Check, typename... Args>
        auto _returning_impl(const std::false_type&, std::tuple<Args...> args) const -> inconsistent<Check>;

        template <typename Database, typename... Args>
        auto _returning_impl(consistent_t, std::tuple<Args...> args) const
            -> _new_statement_t<consistent_t, returning_column_list_t<Database, Args...>>
        {
    __builtin_trap() /* STUB: not implemented */;
}
      };
    };

    // Serialization
    template <typename Database, typename... Columns>
    postgresql::context_t& serialize(const postgresql::returning_column_list_data_t<Database, Columns...>& t,
                                     postgresql::context_t& context)
    {
    __builtin_trap() /* STUB: not implemented */;
}
  }
}  // namespace sqlpp
