/************************************************************************************
*                                                                                   *
*   Copyright (c) 2014 - 2018 Axel Menzel <info@rttr.org>                           *
*                                                                                   *
*   This file is part of RTTR (Run Time Type Reflection)                            *
*   License: MIT License                                                            *
*                                                                                   *
*   Permission is hereby granted, free of charge, to any person obtaining           *
*   a copy of this software and associated documentation files (the "Software"),    *
*   to deal in the Software without restriction, including without limitation       *
*   the rights to use, copy, modify, merge, publish, distribute, sublicense,        *
*   and/or sell copies of the Software, and to permit persons to whom the           *
*   Software is furnished to do so, subject to the following conditions:            *
*                                                                                   *
*   The above copyright notice and this permission notice shall be included in      *
*   all copies or substantial portions of the Software.                             *
*                                                                                   *
*   THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR      *
*   IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,        *
*   FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE     *
*   AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER          *
*   LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,   *
*   OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE   *
*   SOFTWARE.                                                                       *
*                                                                                   *
*************************************************************************************/


#include "rttr/variant_associative_view.h"

#include "rttr/argument.h"
#include "rttr/instance.h"

using namespace std;

namespace rttr
{

/////////////////////////////////////////////////////////////////////////////////

variant_associative_view::variant_associative_view()
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////

variant_associative_view::variant_associative_view(const variant_associative_view& other)
:   m_view(other.m_view)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////

variant_associative_view::~variant_associative_view() RTTR_NOEXCEPT
{
}

/////////////////////////////////////////////////////////////////////////////////

void variant_associative_view::swap(variant_associative_view& other) RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////

variant_associative_view& variant_associative_view::operator=(const variant_associative_view& other) RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool variant_associative_view::is_valid() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant_associative_view::operator bool() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

type variant_associative_view::get_type() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

type variant_associative_view::get_key_type() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

type variant_associative_view::get_value_type() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool variant_associative_view::is_key_only_type() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool variant_associative_view::is_empty() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

std::size_t variant_associative_view::get_size() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

std::pair<variant_associative_view::const_iterator, bool> variant_associative_view::insert(argument key)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

std::pair<variant_associative_view::const_iterator, bool> variant_associative_view::insert(argument key, argument value)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant_associative_view::const_iterator variant_associative_view::find(argument arg)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

std::size_t variant_associative_view::erase(argument key)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

void variant_associative_view::clear()
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

std::pair<variant_associative_view::const_iterator, variant_associative_view::const_iterator>
variant_associative_view::equal_range(argument key)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant_associative_view::const_iterator variant_associative_view::begin() const
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant_associative_view::const_iterator variant_associative_view::end() const
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////

variant_associative_view::const_iterator::const_iterator(const detail::variant_associative_view_private* view) RTTR_NOEXCEPT
:   m_view(view)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant_associative_view::const_iterator::~const_iterator()
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant_associative_view::const_iterator::const_iterator(const const_iterator &other)
:   m_view(other.m_view),
    m_itr(other.m_itr)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant_associative_view::const_iterator& variant_associative_view::const_iterator::operator=(const_iterator other)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

void variant_associative_view::const_iterator::swap(const_iterator& other)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

const std::pair<variant, variant> variant_associative_view::const_iterator::operator*() const
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

const variant variant_associative_view::const_iterator::get_key() const
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

const variant variant_associative_view::const_iterator::get_value() const
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant_associative_view::const_iterator& variant_associative_view::const_iterator::operator++()
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant_associative_view::const_iterator variant_associative_view::const_iterator::operator++(int)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant_associative_view::const_iterator& variant_associative_view::const_iterator::operator--()
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant_associative_view::const_iterator variant_associative_view::const_iterator::operator--(int)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant_associative_view::const_iterator& variant_associative_view::const_iterator::operator+=(int i)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant_associative_view::const_iterator& variant_associative_view::const_iterator::operator-=(int i)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant_associative_view::const_iterator variant_associative_view::const_iterator::operator+(int i) const
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant_associative_view::const_iterator variant_associative_view::const_iterator::operator-(int i) const
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool variant_associative_view::const_iterator::operator==(const const_iterator& other) const
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool variant_associative_view::const_iterator::operator!=(const const_iterator& other) const
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

} // end namespace rttr

