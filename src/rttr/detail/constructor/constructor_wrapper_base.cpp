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

#include "rttr/detail/constructor/constructor_wrapper_base.h"

using namespace std;

static RTTR_CONSTEXPR const char* is_ref_list[] = {"", " &"};
static RTTR_CONSTEXPR const char* is_const_list[] = {"", " const"};

namespace rttr
{
namespace detail
{

/////////////////////////////////////////////////////////////////////////////////////////

constructor_wrapper_base::constructor_wrapper_base() RTTR_NOEXCEPT
{

}

/////////////////////////////////////////////////////////////////////////////////////////

constructor_wrapper_base::~constructor_wrapper_base()
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

void constructor_wrapper_base::init() RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

string_view constructor_wrapper_base::get_signature() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

void constructor_wrapper_base::create_signature_string() RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool constructor_wrapper_base::is_valid() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

type constructor_wrapper_base::get_declaring_type() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

access_levels constructor_wrapper_base::get_access_level() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

type constructor_wrapper_base::get_instantiated_type() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

std::vector<bool> constructor_wrapper_base::get_is_reference() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

std::vector<bool> constructor_wrapper_base::get_is_const() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

array_range<parameter_info> constructor_wrapper_base::get_parameter_infos() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant constructor_wrapper_base::get_metadata(const variant& key) const
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant constructor_wrapper_base::invoke() const
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant constructor_wrapper_base::invoke(argument& arg1) const
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant constructor_wrapper_base::invoke(argument& arg1, argument& arg2) const
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant constructor_wrapper_base::invoke(argument& arg1, argument& arg2, argument& arg3) const
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant constructor_wrapper_base::invoke(argument& arg1, argument& arg2, argument& arg3, argument& arg4) const
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant constructor_wrapper_base::invoke(argument& arg1, argument& arg2, argument& arg3, argument& arg4,
                                         argument& arg5) const
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant constructor_wrapper_base::invoke(argument& arg1, argument& arg2, argument& arg3, argument& arg4,
                                         argument& arg5, argument& arg6) const
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant constructor_wrapper_base::invoke_variadic(std::vector<argument>& args) const
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

void constructor_wrapper_base::visit(visitor& visitor, const constructor& ctor) const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

} // end namespace detail
} // end namespace rttr
