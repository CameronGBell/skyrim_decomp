// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; HookedText comes from buffers/HookedText_1268750.h.
// SPDX-License-Identifier: CC0-1.0
// 0x13d3800 Object_13d3800::Object_13d3800
// Adapted bodies: none.
#include "FreeFunction_13d3800.h"

// Constructs the object with all subobjects, initializes the named buffer, and binds service state.
Object_13d3800::Object_13d3800(
    void*,
    std::uint16_t a_id,
    const char*   a_name,
    std::uint32_t a_arg5,
    std::uint8_t  a_arg6,
    std::uint8_t  a_arg7,
    std::uint8_t  a_arg8) :
    sub08(),
    sub10(SubA_13d3800::Create()),
    idB8(a_id),
    subC0(),
    ptr168(nullptr),
    sub178(),
    val3B0(a_arg5),
    sub3B8(a_name),
    sub1378(),
    flag21798(a_arg6),
    sub217A0(),
    sub217B0(),
    flag217C0(a_arg7),
    ptr217D0(nullptr),
    flag217D8(0),
    ptr217F8(nullptr),
    ptr219E0(nullptr),
    ptr21BC8(nullptr),
    ptr21DB0(nullptr),
    flag21F98(a_arg8),
    ptr21FA0(nullptr)
{
}
