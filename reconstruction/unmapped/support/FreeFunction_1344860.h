// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the merged 0x12f8690 (unmapped/support/FreeFunction_12f8690): same function on another class; class, table slots and callees read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Call1344860, Call1344860::Invoke, Slot02, function, argument, Function1344860, a_function, a_argument: GUESS(low)
// gGlobalAllocFn: GUESS(low); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_14261c0.h"

// An object on the library's heap that keeps a function and the argument to call it with. The merged Obj13475f0 is a
// view of the same class from slot 1. It has the table as a plain number and no virtual functions, so building an object
// of it would not set the table.
class Call1344860
{
public:
    using Function = void (*)(void*);

    Call1344860(Function a_function, void* a_argument) : function(a_function), argument(a_argument) {}

    virtual ~Call1344860();   // 00, deleting destructor at 0x1347080
    virtual void Invoke();    // 01, at 0x13475f0: calls the function with the argument
    virtual void* Slot02();   // 02, at 0x1284150: returns null

    Function function;  // 08
    void* argument;     // 10
};
static_assert(offsetof(Call1344860, function) == 0x08, "Call1344860::function offset");
static_assert(offsetof(Call1344860, argument) == 0x10, "Call1344860::argument offset");
static_assert(sizeof(Call1344860) == 0x18, "Call1344860 size");

Call1344860* Function1344860(const Call1344860::Function* a_function, void* const* a_argument);  // compared: 0x1344860
