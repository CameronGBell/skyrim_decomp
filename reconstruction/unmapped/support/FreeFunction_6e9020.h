// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function6e9020, Function2f3e00, Function721f30, Function722070, Function499cf0, Function7bf310: GUESS(low) STANDIN
// WorldSpace_6e9020, Form_6e9020, Ref_6e9020, RefPtr17ebe0_6e9020, RefPtr17ed00_6e9020, Package_6e9020, Owner_6e9020, ActorProcess_6e9020, g_procedureTable_6e9020 and their members: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

struct WorldSpace_6e9020;

struct Form_6e9020 {
    virtual void Slot00();
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(Form_6e9020) == 0x20, "Form_6e9020 size");

struct Ref_6e9020 : Form_6e9020, BSHandleRefObject {
    WorldSpace_6e9020* Function2f3e00();
};
static_assert(sizeof(Ref_6e9020) == 0x30, "Ref_6e9020 size");

using RefPtr17ebe0_6e9020 = BSPointerHandleSmartPointer<HandleManager17ebe0<Ref_6e9020>>;
using RefPtr17ed00_6e9020 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Ref_6e9020>>;

struct Package_6e9020 {
    WorldSpace_6e9020* Function499cf0(Ref_6e9020* a_ref);

    std::uint8_t unk00[0x2A];
    std::uint8_t flags2A;
    std::uint8_t unk2B[0x0D];
    void* targetData;
    std::uint8_t unk40[0x98];
    std::int32_t packageType;
};
static_assert(offsetof(Package_6e9020, targetData) == 0x38, "Package_6e9020::targetData offset");
static_assert(offsetof(Package_6e9020, packageType) == 0xD8, "Package_6e9020::packageType offset");

struct Owner_6e9020 {
    BSPointerHandle<Ref_6e9020>* Function7bf310(BSPointerHandle<Ref_6e9020>* a_out);
};

struct ActorProcess_6e9020 {
    void* Function721f30();
    std::int32_t Function722070();

    std::uint8_t unk00[0x20];
    Package_6e9020* package;
    Owner_6e9020* owner;
    std::uint32_t unk30;
    std::int32_t stepIndex;
    std::uint8_t unk38[0xDC];
    BSPointerHandle<Ref_6e9020> targetHandle;
};
static_assert(offsetof(ActorProcess_6e9020, package) == 0x20, "ActorProcess_6e9020::package offset");
static_assert(offsetof(ActorProcess_6e9020, owner) == 0x28, "ActorProcess_6e9020::owner offset");
static_assert(offsetof(ActorProcess_6e9020, stepIndex) == 0x34, "ActorProcess_6e9020::stepIndex offset");
static_assert(offsetof(ActorProcess_6e9020, targetHandle) == 0x114, "ActorProcess_6e9020::targetHandle offset");

extern const std::int32_t* g_procedureTable_6e9020[];

WorldSpace_6e9020* Function6e9020(ActorProcess_6e9020* a_this, Ref_6e9020* a_ref);
