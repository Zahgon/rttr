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

#include "rttr/detail/registration/registration_state_saver.h"

namespace rttr
{
namespace detail
{

/////////////////////////////////////////////////////////////////////////////////////////

template<typename T>
static std::vector<T> copy_range(const array_range<T>& range, typename array_range<T>::size_type from_index)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

void registration_state_saver::save_state_begin()
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

void registration_state_saver::save_state_end()
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

void registration_state_saver::reset()
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

array_range<type> registration_state_saver::get_types() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

array_range<property> registration_state_saver::get_global_properties() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

array_range<method> registration_state_saver::get_global_methods() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

} // end namespace detail
} // end namespace rttr

