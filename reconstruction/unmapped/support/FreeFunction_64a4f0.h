// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Manager_64a4f0, RequestElem_64a4f0, RequestArr_64a4f0, Obj_64a4f0, gManager_31e0138, CloseHandle_5fe6a0, ClearRequests_64ade0, Function64a4f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct Manager_64a4f0
{
    void Cancel_1257f70(std::int64_t a_requestId);  // callee: 0x1257f70
};

extern Manager_64a4f0* gManager_31e0138;  // global: 0x31e0138

struct RequestElem_64a4f0
{
    std::uint8_t unk00[0x60];
    std::int64_t handle60;
    std::uint8_t unk68[0x10];
    bool         flag78;
    std::uint8_t unk79[0x7];
};
static_assert(sizeof(RequestElem_64a4f0) == 0x80, "RequestElem_64a4f0 size");
static_assert(offsetof(RequestElem_64a4f0, handle60) == 0x60, "RequestElem_64a4f0::handle60 offset");
static_assert(offsetof(RequestElem_64a4f0, flag78) == 0x78, "RequestElem_64a4f0::flag78 offset");

struct RequestArr_64a4f0
{
    RequestElem_64a4f0* data00;
    std::uint8_t        unk08[0x8];
    std::uint32_t       count10;
};
static_assert(offsetof(RequestArr_64a4f0, count10) == 0x10, "RequestArr_64a4f0::count10 offset");

void CloseHandle_5fe6a0(std::int64_t a_handle);                   // callee: 0x5fe6a0
void ClearRequests_64ade0(RequestArr_64a4f0* a_arr, bool a_free);  // callee: 0x64ade0

struct Obj_64a4f0
{
    static constexpr std::int64_t  kNoRequest = -1;
    static constexpr std::uint32_t kCancelledResult = 0x33u;

    void CancelActiveRequest()
    {
        if (requestIdC8 != kNoRequest) {
            gManager_31e0138->Cancel_1257f70(requestIdC8);
            requestIdC8 = kNoRequest;
            if (callback08) {
                callback08(kCancelledResult, 0u);
                callback08 = nullptr;
            }
        }
        callback48 = nullptr;
        callback88 = nullptr;
        requestIdC8 = kNoRequest;
    }

    void ClearQueuedRequests()
    {
        for (std::uint32_t i = 0u; i < arrD8.count10; ++i) {
            RequestElem_64a4f0& elem = arrD8.data00[i];
            if (!elem.flag78 && elem.handle60 != kNoRequest) {
                CloseHandle_5fe6a0(elem.handle60);
                elem.handle60 = kNoRequest;
            }
        }
        fieldD4 = 0u;
        ClearRequests_64ade0(&arrD8, true);
        callback48 = nullptr;
        callback88 = nullptr;
    }

    std::uint64_t                                     unk00;
    std::function<void(std::uint32_t, std::uint32_t)> callback08;
    std::function<void()>                             callback48;
    std::function<void()>                             callback88;
    std::int64_t                                      requestIdC8;
    std::uint32_t                                     unkD0;
    std::uint32_t                                     fieldD4;
    RequestArr_64a4f0                                 arrD8;
};
static_assert(sizeof(std::function<void()>) == 0x40, "std::function size");
static_assert(offsetof(Obj_64a4f0, callback08) == 0x08, "Obj_64a4f0::callback08 offset");
static_assert(offsetof(Obj_64a4f0, callback48) == 0x48, "Obj_64a4f0::callback48 offset");
static_assert(offsetof(Obj_64a4f0, callback88) == 0x88, "Obj_64a4f0::callback88 offset");
static_assert(offsetof(Obj_64a4f0, requestIdC8) == 0xC8, "Obj_64a4f0::requestIdC8 offset");
static_assert(offsetof(Obj_64a4f0, fieldD4) == 0xD4, "Obj_64a4f0::fieldD4 offset");
static_assert(offsetof(Obj_64a4f0, arrD8) == 0xD8, "Obj_64a4f0::arrD8 offset");

void Function64a4f0(Obj_64a4f0* a_self);  // compared: 0x64a4f0
