#include <stdexcept>
#include <cstdlib>
#pragma once

/*
 * Copyright (c) 2013-2017, Roland Bock, Aaron Bishop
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

#include <sqlpp11/compat/sqlpp_cxx_std.h>

#include <functional>
#include <iterator>
#include <utility>

namespace sqlpp
{
  namespace detail
  {
    template<class DbResult, class = void>
    struct result_has_size : std::false_type {};

    template<class DbResult>
    struct result_has_size<DbResult, void_t<decltype(std::declval<DbResult>().size())>>
      : std::true_type {};

    template<class DbResult, class = void>
    struct result_size_type { using type = void; };

    template<class DbResult>
    struct result_size_type<DbResult, void_t<decltype(std::declval<DbResult>().size())>>
    {
      using type = decltype(std::declval<DbResult>().size());
    };
  }

  template <typename DbResult, typename ResultRow>
  class result_t
  {
    using db_result_t = DbResult;
    using result_row_t = ResultRow;

    db_result_t _result;
    result_row_t _result_row;
    db_result_t _end;
    result_row_t _end_row;

  public:
    result_t() = default;

    template <typename DynamicNames>
    result_t(db_result_t&& result, const DynamicNames& dynamic_names)
        : _result(std::move(result)), _result_row(dynamic_names)
    {
    __builtin_trap() /* STUB: not implemented */;
}

    result_t(const result_t&) = delete;
    result_t(result_t&&) = default;
    result_t& operator=(const result_t&) = delete;
    result_t& operator=(result_t&&) = default;

    // Iterator
    class iterator
    {
    public:
#if SQLPP_CXX_STD >= 202002L
      using iterator_concept = std::input_iterator_tag;
#else
      // LegacyInputIterator describes best our iterator's capabilities. However our iterator does not
      // really fulfil the requirements for LegacyInputIterator because its post-increment operator
      // returns void.
      using iterator_category = std::input_iterator_tag;
#endif
      using value_type = result_row_t;
      using pointer = const result_row_t*;
      using reference = const result_row_t&;
      using difference_type = std::ptrdiff_t;

      iterator()
          : _result_ptr(nullptr), _result_row_ptr(nullptr)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      iterator(db_result_t& result, result_row_t& result_row)
          : _result_ptr(&result), _result_row_ptr(&result_row)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      reference operator*() const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      pointer operator->() const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      bool operator==(const iterator& rhs) const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      bool operator!=(const iterator& rhs) const
      {
    __builtin_trap() /* STUB: not implemented */;
}

      iterator& operator++()
      {
    __builtin_trap() /* STUB: not implemented */;
}

      // It is quite difficult to implement a postfix increment operator that returns the old iterator
      // because the underlying database results work in a stream fashion not allowing to return to
      // previously-read rows. That is why we set the post-increment return type to void, which is
      // allowed for C++20 input iterators
      //
      void operator++(int)
      {
    __builtin_trap() /* STUB: not implemented */;
}

      // Use T* instead of T& for default-constructibility
      db_result_t* _result_ptr;
      result_row_t* _result_row_ptr;
    };

    iterator begin()
    {
    __builtin_trap() /* STUB: not implemented */;
}

    iterator end()
    {
    __builtin_trap() /* STUB: not implemented */;
}

    const result_row_t& front() const
    {
    __builtin_trap() /* STUB: not implemented */;
}

    bool empty() const
    {
    __builtin_trap() /* STUB: not implemented */;
}

    void pop_front()
    {
    __builtin_trap() /* STUB: not implemented */;
}

    template<class Size = typename detail::result_size_type<DbResult>::type>
    Size size() const
    {
    __builtin_trap() /* STUB: not implemented */;
}
  };
}  // namespace sqlpp
