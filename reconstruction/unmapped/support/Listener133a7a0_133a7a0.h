// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HeldData133a7a0, end, data, Text133a7a0, length, text, Record133a7a0, unk04, first, second, unk428, Reply133a7a0, a_other, request, result, record, Finish133d630, a_flag, a_unk, a_request, a_data, a_result, a_record, a_context, Options133a7a0, unk00, unk0B, Owner133a7a0, options, Listener133a7a0, Function133a7a0, a_reply, Handle, ownContext, context, flag, owner: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

// Data that a reply gives away, with the function that ends it.
class HeldData133a7a0
{
public:
    ~HeldData133a7a0()
    {
        if (end) {
            end(data);
        }
        data = nullptr;
    }

    void* data;          // 00
    void (*end)(void*);  // 08
};

// A text of the answer.
struct Text133a7a0
{
    std::uint64_t unk00;        // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};
static_assert(sizeof(Text133a7a0) == 0x210, "Text133a7a0 size");

// What the answer says about the request. guess: a status and two texts, laid out as in the merged Obj1281040.h.
struct Record133a7a0
{
    std::uint32_t unk00;   // 000
    std::uint32_t unk04;   // 004
    Text133a7a0   first;   // 008
    Text133a7a0   second;  // 218
    std::uint64_t unk428;  // 428
};
static_assert(sizeof(Record133a7a0) == 0x430, "Record133a7a0 size");

// The answer to a request. The merged Obj1281040.h has the same object with other members.
class Reply133a7a0
{
public:
    // noexcept: this function's exception data has no state for this call, and the callee has no exception data.
    Reply133a7a0(Reply133a7a0&& a_other) noexcept;  // callee at 0x1281040

    std::uint64_t   request;  // 000
    HeldData133a7a0 data;     // 008
    std::uint64_t   result;   // 018
    Record133a7a0   record;   // 020
};
static_assert(offsetof(Reply133a7a0, result) == 0x18, "Reply133a7a0::result offset");
static_assert(offsetof(Reply133a7a0, record) == 0x20, "Reply133a7a0::record offset");
static_assert(sizeof(Reply133a7a0) == 0x450, "Reply133a7a0 size");

// callee at 0x133d630
void Finish133d630(bool a_flag, bool a_unk, std::uint64_t a_request, void* a_data, std::uint64_t a_result, const Record133a7a0* a_record, void* a_context);

struct Options133a7a0
{
    std::uint8_t unk00[0xB];  // 00
    bool         unk0B;       // 0B
};

struct Owner133a7a0
{
    std::uint64_t    unk00;    // 00
    Options133a7a0* options;  // 08
};

class Listener133a7a0
{
public:
    void Function133a7a0(Reply133a7a0&& a_reply);  // compared: 0x133a7a0

    // Passes the answer on.
    void Handle(Reply133a7a0 a_reply) const
    {
        void* const ownContext = context;
        const bool  flag = owner->options->unk0B;
        Finish133d630(flag, true, a_reply.request, a_reply.data.data, a_reply.result, &a_reply.record, ownContext);
    }

    void*         unk00;    // 00
    Owner133a7a0* owner;    // 08
    void*         context;  // 10
};
static_assert(offsetof(Listener133a7a0, context) == 0x10, "Listener133a7a0::context offset");
