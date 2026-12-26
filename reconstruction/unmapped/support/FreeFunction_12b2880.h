// Source exposure: mixed (the pinned image listing; CrashLogger PDB size hint only).
// Code origin: original reconstruction from the pinned image listing; standard std::function and std::unique_ptr from compiler headers.
// SPDX-License-Identifier: CC0-1.0
// RequestBase_12b2880, Handle88_12b2880, TransferPair_12b2880, Payload_12b2880, String_12b2880, AsyncRequest_12b2880, MoveAssignPair_12b2880: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>
#include <utility>

// Compiled in std/Std_function_bool_int__int_12b4070.cpp.
extern template void std::_Func_class<bool, int, int>::_Reset_move(std::_Func_class<bool, int, int>&&);  // callee: 0x12b4070

struct TransferPair_12b2880;

// Moves both pointers from a_src into a_dst and clears a_src.
inline void MoveAssignPair_12b2880(TransferPair_12b2880& a_dst, TransferPair_12b2880& a_src);

// 0x48-byte request base whose move-assignment operator is at 0x12b3770.
class RequestBase_12b2880 {
public:
    virtual ~RequestBase_12b2880();
    RequestBase_12b2880& operator=(RequestBase_12b2880&& a_rhs);  // callee: 0x12b3770

    std::uint8_t unk08[0x40];  // 0x08
};
static_assert(sizeof(RequestBase_12b2880) == 0x48, "RequestBase_12b2880 size");

// 8-byte subobject at +0x88 assigned via 0x12b3700.
struct Handle88_12b2880 {
    Handle88_12b2880& operator=(Handle88_12b2880&& a_rhs);  // callee: 0x12b3700

    std::uint64_t value;  // 0x00
};
static_assert(sizeof(Handle88_12b2880) == 0x8, "Handle88_12b2880 size");

// 16-byte move-only pair at +0x90 whose fields are cleared on the moved-from source.
struct TransferPair_12b2880 {
    TransferPair_12b2880& operator=(TransferPair_12b2880&& a_rhs)
    {
        MoveAssignPair_12b2880(*this, a_rhs);
        return *this;
    }

    void* first;  // 0x00
    void* second;  // 0x08
};
static_assert(sizeof(TransferPair_12b2880) == 0x10, "TransferPair_12b2880 size");

inline void MoveAssignPair_12b2880(TransferPair_12b2880& a_dst, TransferPair_12b2880& a_src)
{
    a_dst.first = a_src.first;
    a_src.first = nullptr;
    a_dst.second = a_src.second;
    a_src.second = nullptr;
}

// Polymorphic payload owned via std::unique_ptr at +0xA0.
class Payload_12b2880 {
public:
    virtual ~Payload_12b2880();
};

// 16-byte engine string assigned through BSStringT::Set at 0x10d710.
struct String_12b2880 {
    bool Set(const char* a_text, std::uint16_t a_maxLen);  // callee: 0x10d710

    String_12b2880& operator=(const String_12b2880& a_rhs)
    {
        // literal: OBSERVED; empty string
        const char* const text = a_rhs.data != nullptr ? a_rhs.data : "";
        Set(text, 0);
        return *this;
    }

    char* data;  // 0x00
    std::uint16_t size;  // 0x08
    std::uint16_t capacity;  // 0x0A
};
static_assert(sizeof(String_12b2880) == 0x10, "String_12b2880 size");

// Async request whose move-assignment operator is at 0x12b2880.
class AsyncRequest_12b2880 : public RequestBase_12b2880 {
public:
    AsyncRequest_12b2880& operator=(AsyncRequest_12b2880&& a_rhs);  // compared: 0x12b2880

    std::function<bool(int, int)> callback;  // 0x48
    Handle88_12b2880 handle88;  // 0x88
    TransferPair_12b2880 pair90;  // 0x90
    std::unique_ptr<Payload_12b2880> payloadA0;  // 0xA0
    String_12b2880 textA8;  // 0xA8
    String_12b2880 textB8;  // 0xB8
};
static_assert(offsetof(AsyncRequest_12b2880, callback) == 0x48, "callback offset");
static_assert(offsetof(AsyncRequest_12b2880, handle88) == 0x88, "handle88 offset");
static_assert(offsetof(AsyncRequest_12b2880, pair90) == 0x90, "pair90 offset");
static_assert(offsetof(AsyncRequest_12b2880, payloadA0) == 0xA0, "payloadA0 offset");
static_assert(offsetof(AsyncRequest_12b2880, textA8) == 0xA8, "textA8 offset");
static_assert(offsetof(AsyncRequest_12b2880, textB8) == 0xB8, "textB8 offset");
