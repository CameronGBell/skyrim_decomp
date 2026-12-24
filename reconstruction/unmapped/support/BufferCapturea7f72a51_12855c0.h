// Source exposure: mixed (executable RTTI; the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of std::_Func_impl_no_alloc, types as labelled below
// SPDX-License-Identifier: CC0-1.0
// std::_Func_impl_no_alloc::_Do_call: the toolchain's own <functional>
// BufferCapturea7f72a51, request, a_result, a_buffer: GUESS(low)
// BufferRequest1285470: declared in BufferCapture0953dfb8_1285470.h, with its labels
// Adapted bodies: none
#pragma once

#include <functional>
#include <memory>

#include "BufferCapture0953dfb8_1285470.h"

// The callable of the table at 0x1ad1a88: a lambda (RTTI name hash beginning a7f72a51) that captures one pointer.
// StdCallableCopyMove3.h declares the same lambda as Lambdaa7f72a51, with the capture untyped.
struct BufferCapturea7f72a51
{
    BufferRequest1285470* request;  // 00

    // Hands the reply to the object that asked for it; the buffer is released afterwards.
    void operator()(BSPlatform::BNetResult a_result, std::shared_ptr<unsigned char> a_buffer) const
    {
        request->OnBuffer_127cd00(a_result, a_buffer.get());
    }
};
