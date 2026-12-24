// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original explicit instantiation; the function bodies come from the compiler's standard headers.
// SPDX-License-Identifier: CC0-1.0
// OfflineLoadOrder, UI_bottomBar, UI_detailsPage: EXE_RTTI STANDIN; only declared
// BoundMember, Type: GUESS(low)
#pragma once

#include <functional>

// What std::bind(&Owner::Something, object) returns: a member function to call later on an object. The owner keeps it in a
// std::function<void()>.
template <class Owner, class Object = Owner*, class Result = void>
struct BoundMember
{
    typedef std::_Binder<std::_Unforced, Result (Owner::*)(), Object> Type;
};

// One base class each, so that a pointer to a member function is a plain address.
class __single_inheritance OfflineLoadOrder;
class __single_inheritance UI_bottomBar;
class __single_inheritance UI_detailsPage;
