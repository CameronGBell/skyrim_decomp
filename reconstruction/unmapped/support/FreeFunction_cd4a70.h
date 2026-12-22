// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioncd4a70, ObjCd4a70, EntryCd4a70, GetAudioMgrCca610, CallCcbd30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EntryCd4a70
{
    virtual void V0() = 0;
    virtual void V1() = 0;
    virtual void V2() = 0;
    virtual void V3() = 0;
    virtual void V4() = 0;
    virtual void V5() = 0;
    virtual void V6() = 0;
    virtual void V7() = 0;
};

struct ObjCd4a70
{
    EntryCd4a70* entry00;  // 0x00
};
static_assert(offsetof(ObjCd4a70, entry00) == 0x00, "entry00 offset");

void* GetAudioMgrCca610();                                                       // 0xcca610
void CallCcbd30(void* a_mgr, EntryCd4a70* a_entry, std::uint16_t a_code, std::uint32_t a_zero);  // 0xccbd30

void Functioncd4a70(ObjCd4a70* a_obj, std::uint64_t a_unused, std::uint16_t a_code);  // compared: 0xcd4a70
