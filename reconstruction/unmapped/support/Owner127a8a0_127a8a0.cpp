// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x127a830 (unmapped/support/Owner127a830_127a830): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x127a8a0 Owner127a8a0::Function127a8a0
// CI hash: 0x127a8a0 ?Function127a8a0@Owner127a8a0@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Owner127a8a0_127a8a0.h"

// __debugbreak: the toolchain's own <intrin.h>
#include <intrin.h>

// guess: checks the flag twice, each time reporting a failed assertion when it is clear; returns the object itself.
Owner127a8a0* Owner127a8a0::Function127a8a0()
{
    // guess: two assertion checks on the same flag; the two numbers are the ones the image passes.
    if (!unk04 && TextViewShared::ReportFailure128e9d0(text1acd2d8, text1acd2e8, text1acd260, 356)) {
        // the debugger break the assertion asks for when the report returns true
        __debugbreak();
    }
    if (!unk04 && TextViewShared::ReportFailure128e9d0(text1acd2d8, text1acd2e8, text1acd260, 362)) {
        // the same debugger break for the second assertion
        __debugbreak();
    }
    return this;
}