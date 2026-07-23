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

#include "rttr/detail/type/type_register.h"

#include "rttr/detail/type/type_register_p.h"

#include "rttr/detail/constructor/constructor_wrapper_base.h"
#include "rttr/detail/destructor/destructor_wrapper_base.h"
#include "rttr/detail/enumeration/enumeration_wrapper_base.h"
#include "rttr/detail/parameter_info/parameter_infos_compare.h"
#include "rttr/detail/method/method_wrapper_base.h"
#include "rttr/detail/property/property_wrapper.h"
#include "rttr/detail/metadata/metadata.h"
#include "rttr/constructor.h"
#include "rttr/destructor.h"
#include "rttr/property.h"
#include "rttr/method.h"
#include "rttr/detail/type/type_data.h"

#include "rttr/detail/filter/filter_item_funcs.h"
#include "rttr/detail/type/type_string_utils.h"
#include "rttr/detail/registration/registration_manager.h"

#include <set>

using namespace std;

namespace rttr
{
namespace detail
{

/////////////////////////////////////////////////////////////////////////////////////////

void type_register::register_reg_manager(registration_manager* manager)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

void type_register::unregister_reg_manager(registration_manager* manager)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool type_register::register_property(const property_wrapper_base* prop)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool type_register::register_global_property(const property_wrapper_base* prop)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool type_register::unregister_global_property(const property_wrapper_base* prop)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool type_register::register_method(method_wrapper_base* meth)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool type_register::register_global_method(method_wrapper_base* meth)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool type_register::unregister_global_method(method_wrapper_base* meth)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool type_register::register_constructor(constructor_wrapper_base* ctor)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool type_register::register_destructor(destructor_wrapper_base* dtor)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool type_register::register_enumeration(enumeration_wrapper_base* enum_data)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool type_register::unregister_enumeration(enumeration_wrapper_base* enum_data)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

void type_register::custom_name(type& t, string_view custom_name)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

void type_register::metadata(const type& t, std::vector<::rttr::detail::metadata> data)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool type_register::register_converter(const type_converter_base* converter)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool type_register::unregister_converter(const type_converter_base* converter)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool type_register::register_equal_comparator(type_comparator_base* comparator)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool type_register::unregister_equal_comparator(const type_comparator_base* converter)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool type_register::register_less_than_comparator(type_comparator_base* comparator)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool type_register::unregister_less_than_comparator(const type_comparator_base* converter)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

void type_register::register_base_class(const type& derived_type, const base_class_info& base_info)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

type_register_private::type_register_private()
:   m_type_list({ type(get_invalid_type_data()) }),
    m_type_data_storage({ get_invalid_type_data() })
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

type_register_private::~type_register_private()
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

type_register_private& type_register_private::get_instance()
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

void type_register_private::register_reg_manager(registration_manager* manager)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

void type_register_private::unregister_reg_manager(registration_manager* manager)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

flat_multimap<string_view, ::rttr::method>& type_register_private::get_global_method_storage()
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

flat_multimap<string_view, ::rttr::property>& type_register_private::get_global_property_storage()
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

std::vector<method>& type_register_private::get_global_methods()
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

std::vector<property>& type_register_private::get_global_properties()
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

type_data* type_register::register_type(type_data* info) RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

void type_register::unregister_type(type_data* info) RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool type_register::register_visit_type_func(type& t, visit_type_func func) RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

/////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////
// free static functions

static bool rotate_char_when_whitespace_before(std::string& text, std::string::size_type& pos, char c)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

static void move_pointer_and_ref_to_type(std::string& type_name)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

static std::string normalize_orig_name(string_view name)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

static std::string derive_name_impl(const std::string& src_name, const std::string& raw_name,
                                    const std::string& custom_name)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

static std::vector<type> convert_param_list(const array_range<parameter_info>& param_list)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

template<typename T>
static array_range<T> get_items_for_type(const type& t,
                                         const std::vector<T>& vec)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////

template<typename T, typename I>
static bool remove_container_item(T& container, const I& item)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////
//
// Here comes the implementation of the registration class 'type_register_private'
//
/////////////////////////////////////////////////////////////////////////////////////////

type_data* type_register_private::register_name_if_neccessary(type_data* info)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

void type_register_private::register_base_class_info(type_data* info)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

type_data* type_register_private::register_type(type_data* info) RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

void type_register_private::remove_derived_types_from_base_classes(type& t, const std::vector<type>& base_types)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

void type_register_private::remove_base_types_from_derived_classes(type& t, const std::vector<type>& derived_types)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

void type_register_private::unregister_type(type_data* info) RTTR_NOEXCEPT
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

std::string type_register_private::derive_template_instance_name(type_data* info)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

void type_register_private::update_custom_name(std::string new_name, const type& t)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

std::string type_register_private::derive_name(const type& t)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

void type_register_private::register_custom_name(type& t, string_view custom_name)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool type_register_private::register_constructor(const constructor_wrapper_base* ctor)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////

bool type_register_private::register_destructor(const destructor_wrapper_base* dtor)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////

bool type_register_private::register_property(const property_wrapper_base* prop)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool type_register_private::register_global_property(const property_wrapper_base* prop)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool type_register_private::unregister_global_property(const property_wrapper_base* prop)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////

bool type_register_private::register_method(const method_wrapper_base* meth)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool type_register_private::register_global_method(const method_wrapper_base* meth)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool type_register_private::unregister_global_method(const method_wrapper_base* meth)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

property type_register_private::get_type_property(const type& t, string_view name)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

method type_register_private::get_type_method(const type& t, string_view name,
                                              const std::vector<type>& type_list)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

template<typename T>
void type_register_private::update_class_list(const type& t, T item_ptr)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////

bool type_register_private::register_converter(const type_converter_base* converter)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

template<typename Container, typename Item>
static bool remove_item(Container& container, Item& item)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

bool type_register_private::unregister_converter(const type_converter_base* converter)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////

const type_converter_base* type_register_private::get_converter(const type& source_type, const type& target_type)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////

const type_comparator_base* type_register_private::get_equal_comparator(const type& t)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////

const type_comparator_base* type_register_private::get_less_than_comparator(const type& t)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////

const type_comparator_base*
type_register_private::get_type_comparator_impl(const type& t,
                                                const std::vector<type_register_private::data_container<const type_comparator_base*>>& comparator_list)
 { __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////

bool type_register_private::register_equal_comparator(const type_comparator_base* comparator)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////

bool type_register_private::unregister_equal_comparator(const type_comparator_base* converter)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////

bool type_register_private::register_less_than_comparator(const type_comparator_base* comparator)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////

bool type_register_private::unregister_less_than_comparator(const type_comparator_base* converter)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////

bool type_register_private::register_comparator_impl(const type& t, const type_comparator_base* comparator,
                                                     std::vector<data_container<const type_comparator_base*>>& comparator_list)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////

variant type_register_private::get_metadata(const type& t, const variant& key)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////////

variant type_register_private::get_metadata(const variant& key, const std::vector<metadata>& data)
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////

std::vector<type_data*>& type_register_private::get_type_data_storage()
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////

std::vector<type>& type_register_private::get_type_storage()
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////

flat_map<string_view, type>& type_register_private::get_orig_name_to_id()
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////

flat_map<std::string, type, hash>& type_register_private::get_custom_name_to_id()
{ __builtin_trap() /* STUB: not implemented */; }

/////////////////////////////////////////////////////////////////////////////////////

} // end namespace detail
} // end
