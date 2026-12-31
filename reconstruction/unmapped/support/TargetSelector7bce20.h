// Source exposure: mixed (community declarations through skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing, with the community layout and sibling references in ExtraDataListBase.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Form7bce20, Actor7bce20, ExtraDataList7bce20, Reference7bce20, TargetSelector7bce20, Function16e240, Function16e140, GetExtraList, GetReference, elements, Select, Function7bcda0, ClampIndex, unk08, unk00, extraList: GUESS(low) STANDIN
// unk30, last, a_index, actor, unk14, references, unk20, count, unk2C, active, current, a_actor, a_use: GUESS(low) STANDIN
#pragma once

#include "../../skyrim_shared/extradata/ExtraDataListBase.h"

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/HandleManager18ff80.h"

class Form7bce20
{
public:
    virtual ~Form7bce20();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Form7bce20) == 0x20, "Form7bce20 size");

class Actor7bce20 : public Form7bce20, public BSHandleRefObject
{
};

class ExtraDataList7bce20 : public ExtraDataListBase
{
public:
    bool Function16e240(const Actor7bce20* a_actor) const;  // callee at 0x16e240
    void Function16e140(Actor7bce20* a_actor);              // callee at 0x16e140
};

class Reference7bce20 : public Form7bce20, public BSHandleRefObject
{
public:
    ExtraDataList7bce20* GetExtraList() { return &extraList; }

    std::uint8_t        unk30[0x40];  // 30
    ExtraDataList7bce20 extraList;    // 70
};
static_assert(offsetof(Reference7bce20, extraList) == 0x70, "extraList offset");

// One of several references is the current one, on behalf of an actor.
class TargetSelector7bce20
{
public:
    bool Select(std::int32_t a_index, bool a_use);  // compared: 0x7bce20
    void Function7bcda0();                          // compared: 0x7bcda0

    const BSPointerHandle<Reference7bce20>& GetReference(std::uint32_t a_index) const
    {
        const BSPointerHandle<Reference7bce20>* const elements = references;
        return elements[a_index];
    }

    // The index brought into the range of the list.
    std::int32_t ClampIndex(std::int32_t a_index) const
    {
        const std::int32_t lastIndex = static_cast<std::int32_t>(count - 1);
        const std::int32_t last = lastIndex > 0 ? lastIndex : 0;
        if (a_index > last) {
            return last;
        }
        return a_index < 0 ? 0 : a_index;
    }

    std::uint64_t                     unk00[2];    // 00
    BSPointerHandle<Actor7bce20>      actor;       // 10
    std::uint32_t                     unk14;       // 14
    BSPointerHandle<Reference7bce20>* references;  // 18
    std::uint64_t                     unk20;       // 20
    std::uint32_t                     count;       // 28
    std::uint32_t                     unk2C[2];    // 2C
    bool                              active;      // 34
    std::uint32_t                     current;     // 38
};
static_assert(offsetof(TargetSelector7bce20, references) == 0x18, "references offset");
static_assert(offsetof(TargetSelector7bce20, count) == 0x28, "count offset");
static_assert(offsetof(TargetSelector7bce20, active) == 0x34, "active offset");
static_assert(offsetof(TargetSelector7bce20, current) == 0x38, "current offset");
