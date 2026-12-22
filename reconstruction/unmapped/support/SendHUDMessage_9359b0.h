// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// SendHUDMessage, SendHUDMessage::ShowLocationName: CRASHLOGGER_PDB(59818@2026.10.24)
// ScopedCtx_147420, g_tlsMemCtx, UIStrings_9359b0, g_uiMsgMgr_21a05c0, g_uiStrMgr_21a05c8, g_prevLocHash_32566c0, g_currLocHash_32566c4, BSString_9359b0, HUDMessage_9359b0, HashString_ce2240, AllocHUDMessage_116e1b0, EnqueueHUDMessage_1b47f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemCtx;

struct ScopedCtx_147420
{
    explicit ScopedCtx_147420(std::uint32_t a_tag)
    {
        prev = g_tlsMemCtx;
        g_tlsMemCtx = a_tag;
    }

    ~ScopedCtx_147420()
    {
        g_tlsMemCtx = prev;
    }

    std::uint32_t prev;  // 00
};

struct UIStrings_9359b0
{
    std::uint8_t unk00[0x10];  // 00
    std::uint8_t field10;      // 10
    std::uint8_t unk11[0x8F];  // 11
    std::uint8_t fieldA0;      // A0
};
static_assert(offsetof(UIStrings_9359b0, field10) == 0x10, "field10 offset");
static_assert(offsetof(UIStrings_9359b0, fieldA0) == 0xA0, "fieldA0 offset");

struct BSString_9359b0
{
    void Set(const char* a_text, std::uint32_t a_len);  // 0x10d710

    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(BSString_9359b0) == 0x10, "BSString_9359b0 size");

struct HUDMessage_9359b0
{
    std::uint8_t unk00[0x10];  // 00
    std::uint32_t type10;      // 10
    std::uint8_t unk14[0x04];  // 14
    BSString_9359b0 text18;    // 18
};
static_assert(offsetof(HUDMessage_9359b0, type10) == 0x10, "type10 offset");
static_assert(offsetof(HUDMessage_9359b0, text18) == 0x18, "text18 offset");

extern void* g_uiMsgMgr_21a05c0;
extern UIStrings_9359b0* g_uiStrMgr_21a05c8;
extern std::uint32_t g_prevLocHash_32566c0;
extern std::uint32_t g_currLocHash_32566c4;

void HashString_ce2240(std::uint32_t* a_out, const char* a_text, std::uint32_t a_seed);
HUDMessage_9359b0* AllocHUDMessage_116e1b0(void* a_mgr, void* a_name);
void EnqueueHUDMessage_1b47f0(void* a_mgr, void* a_name, void* a_unused, HUDMessage_9359b0* a_msg);

class SendHUDMessage
{
public:
    static void ShowLocationName(const char* a_locationName);  // compared: 0x9359b0
};
