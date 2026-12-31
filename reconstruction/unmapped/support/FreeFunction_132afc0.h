// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function132afc0, Item_132afc0, Array_132afc0, Service_132afc0, Client_132afc0, Response_132afc0, Release, Check, Dispatch, Send, Wait_12b2be0, CopyTo, data, unk08, size, service, a_client, a_out, a_flag, a_cb, a_status, a_response, a_handle, result, cur, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct Item_132afc0
{
    virtual ~Item_132afc0();   // +0x00
    std::uint8_t unk08[0x2A0];  // 08
};
static_assert(sizeof(Item_132afc0) == 0x2A8, "Item_132afc0 size");

struct Array_132afc0
{
    void Release();  // external: 0xce0ed0

    Item_132afc0* data;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t size;   // 10
};
static_assert(offsetof(Array_132afc0, size) == 0x10, "Array_132afc0::size offset");

struct Response_132afc0
{
    void CopyTo(Array_132afc0* a_out) const;  // external: 0x12c1b50
};

struct Service_132afc0
{
    bool Check();  // external: 0x1252f90
};

void Wait_12b2be0(std::uint64_t a_handle);  // external: 0x12b2be0

struct Client_132afc0
{
    using Callback = std::function<void(std::int32_t, std::uint64_t, const Response_132afc0&)>;

    std::uint64_t Dispatch(bool a_flag, Callback a_cb);  // external: 0x132eb40

    std::uint64_t Send(Callback a_cb)
    {
        return Dispatch(false, a_cb);
    }

    std::uint64_t    unk00;    // 00
    Service_132afc0* service;  // 08
};
static_assert(offsetof(Client_132afc0, service) == 0x08, "Client_132afc0::service offset");

// Clears a_out, checks service readiness, dispatches a request, and waits for the result.
std::int32_t Function132afc0(Client_132afc0* a_client, Array_132afc0* a_out);  // compared: 0x132afc0
