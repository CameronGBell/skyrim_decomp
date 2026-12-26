// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function132afc0, Item_132afc0, Array_132afc0, Client_132afc0, Owner_132afc0, Callback_132afc0, Free_ce0ed0, IsReady_1252f90, Register_132eb40, Wait_12b2be0, OnResult_132afc0, Clear, Request, unk08, data00, size10, unk00, client08, a_slot, a_callback, a_request, a_out, a_result, a_self: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct Item_132afc0
{
    virtual ~Item_132afc0();  // slot 0

    std::uint8_t unk08[0x2A0];  // 08..2A7
};
static_assert(sizeof(Item_132afc0) == 0x2A8, "Item_132afc0 size");

struct Array_132afc0
{
    void Free_ce0ed0();  // callee at 0xce0ed0

    void Clear()
    {
        if (data00 != nullptr) {
            Item_132afc0* item = data00;
            const std::uint32_t count = size10;
            for (std::uint32_t i = 0u; i < count; ++i, ++item) {
                item->~Item_132afc0();
            }
            Free_ce0ed0();
            size10 = 0u;
        }
    }

    Item_132afc0* data00;  // 00
    std::uint64_t unk08;   // 08
    std::uint32_t size10;  // 10
};
static_assert(offsetof(Array_132afc0, size10) == 0x10, "Array_132afc0::size10 offset");

struct Client_132afc0
{
    bool IsReady_1252f90();  // callee at 0x1252f90
};

using Callback_132afc0 = std::function<void()>;

struct Owner_132afc0
{
    std::uint64_t Register_132eb40(std::uint32_t a_slot, Callback_132afc0 a_callback);  // callee at 0x132eb40

    std::uint64_t Request(Callback_132afc0 a_callback)
    {
        return Register_132eb40(0u, a_callback);
    }

    std::uint64_t   unk00;     // 00
    Client_132afc0* client08;  // 08
};
static_assert(offsetof(Owner_132afc0, client08) == 0x08, "Owner_132afc0::client08 offset");

void Wait_12b2be0(std::uint64_t a_request);                             // callee at 0x12b2be0
void OnResult_132afc0(Array_132afc0& a_out, std::int32_t& a_result);    // stand-in callback body (not reached by 0x132afc0)

std::int32_t Function132afc0(Owner_132afc0* a_self, Array_132afc0& a_out);  // compared: 0x132afc0
