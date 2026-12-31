// Source exposure: mixed (the pinned image listing and run-time names, community declarations and symbol names through included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContentRecord_586790, key, first, second, data, text, name, primary, secondary, list, callback, unk60, unk88: GUESS(low) STANDIN; inferred from the calls and member accesses
#pragma once

#include <cstddef>
#include <cstdint>
#include "BSUserContentCollection1275170.h"
#include "CallbackOwner605710_605710.h"

class ContentRecord_586790
{
public:
    virtual ~ContentRecord_586790();

    Part125ad10 key;
    Part10d6a0 first;
    Part10d6a0 second;
    Partce7b10 data;
    std::uint8_t unk60[0x18];
    Part10d6a0 text;
    std::uint8_t unk88[0x10];
    Part10d6a0 name;
    std::shared_ptr<void> primary;
    std::shared_ptr<void> secondary;
    SharedList1275170 list;
    Part585610 callback;
};
static_assert(offsetof(ContentRecord_586790, list) == 0xC8, "List offset");
static_assert(offsetof(ContentRecord_586790, callback) == 0xE0, "Callback offset");
