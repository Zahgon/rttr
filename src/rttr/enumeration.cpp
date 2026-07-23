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

#include "rttr/enumeration.h"
#include "rttr/detail/enumeration/enumeration_wrapper_base.h"
#include "rttr/argument.h"

#include <utility>

using namespace std;

namespace rttr
{

namespace detail
{
template<>
enumeration create_item(const enumeration_wrapper_base* wrapper)
{ __builtin_trap() /* STUB: not implemented */; }

template<>
enumeration create_invalid_item()
{ __builtin_trap() /* STUB: not implemented */; }

} // end namespace detail

/////////////////////////////////////////////////////////////////////////////////////////

enumeration::enumeration(const detail::enumeration_wrapper_base* wrapper) RTTR_NOEXCEPT
:   m_wrapper(wrapper)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool enumeration::is_valid() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

enumeration::operator bool() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

string_view enumeration::get_name() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

type enumeration::get_underlying_type() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

type enumeration::get_type() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

type enumeration::get_declaring_type() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant enumeration::get_metadata(const variant& key) const
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

array_range<string_view> enumeration::get_names() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

array_range<variant> enumeration::get_values() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

string_view enumeration::value_to_name(argument value) const
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant enumeration::name_to_value(string_view name) const
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool enumeration::operator==(const enumeration& other) const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool enumeration::operator!=(const enumeration& other) const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

} // end namespace rttr
