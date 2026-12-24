// Source exposure: mixed (executable RTTI; the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of std::_Func_impl_no_alloc, types as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSPlatform::BNetResult: EXE_RTTI; name and kind from the std::function table's type name
// std::_Func_impl_no_alloc::_Do_call: the toolchain's own <functional>
// BufferRequest1285470, OnBuffer_127cd00, OnBuffer_127d090, BufferCapture0953dfb8, request, a_result, a_buffer: GUESS(low)
// Adapted bodies: none
#pragma once

#include <functional>
#include <memory>

namespace BSPlatform
{
    enum BNetResult : int;
}

// The object that made the requests; only the handlers that receive the replies are declared.
class BufferRequest1285470
{
public:
    void OnBuffer_127cd00(BSPlatform::BNetResult a_result, unsigned char* a_buffer);  // callee at 0x127cd00, declared only
    void OnBuffer_127d090(BSPlatform::BNetResult a_result, unsigned char* a_buffer);  // callee at 0x127d090, declared only
};

// The callable of the table at 0x1ad1a18: a lambda (RTTI name hash beginning 0953dfb8) that captures one pointer.
// StdCallableCopyMove3.h declares the same lambda as Lambda0953dfb8, with the capture untyped.
struct BufferCapture0953dfb8
{
    BufferRequest1285470* request;  // 00

    // Hands the reply to the object that asked for it; the buffer is released afterwards.
    void operator()(BSPlatform::BNetResult a_result, std::shared_ptr<unsigned char> a_buffer) const
    {
        request->OnBuffer_127cd00(a_result, a_buffer.get());
    }
};
