// Source exposure: mixed (the pinned image listing; included headers labelled there).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13d2cc0 Function13d2cc0
// Adapted bodies: none.
#include "FreeFunction_13d2cc0.h"

#include <new>

Connection_13d2c80* Function13d2cc0(Connection_13d2c80* a_self)
{
    a_self->handles.handles.first = nullptr;
    a_self->handles.handles.second = nullptr;
    a_self->handles.secure = false;
    new (&a_self->text) WideText13d2c80<0x100>();
    return a_self;
}
