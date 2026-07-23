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

#include "rttr/library.h"
#include "rttr/detail/library/library_p.h"

#include <map>
#include <mutex>

namespace rttr
{

namespace detail
{

/////////////////////////////////////////////////////////////////////////////////////////

/*!
 * A simple manager class, to hold all created library_private pointer objects. A private singleton.
 * After application exit it will unload all libs without any reference.
 */
class library_manager
{
    public:
        static std::shared_ptr<library_private> create_or_find_library(string_view file_name, string_view version)
        { __builtin_trap() /* STUB: not implemented */; }

        ~library_manager()
        { __builtin_trap() /* STUB: not implemented */; }

        static void remove_item(const std::shared_ptr<library_private>& item)
        { __builtin_trap() /* STUB: not implemented */; }

    private:
        library_manager() { __builtin_trap() /* STUB: not implemented */; }

        static library_manager& get_instance()
        { __builtin_trap() /* STUB: not implemented */; }

        void clean_all_libs()
        { __builtin_trap() /* STUB: not implemented */; }

        // use std::less in order to use string_view for finding the item
        std::map<std::string, std::shared_ptr<library_private>> m_library_map;
        std::mutex m_library_mutex;
};
}

/////////////////////////////////////////////////////////////////////////////////////////

library::library(string_view file_name, string_view version)
:   m_pimpl(detail::library_manager::create_or_find_library(file_name, version)),
    m_is_loaded(false)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

library::~library()
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool library::load()
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool library::unload()
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool library::is_loaded() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

string_view library::get_file_name() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

string_view library::get_error_string() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

array_range<type> library::get_types() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

array_range<property> library::get_global_properties() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

array_range<method> library::get_global_methods() const RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

} // end namespace rttr
