// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkAction: CRASHLOGGER_PDB(59818@2026.10.24)
// Func41_140DEB570, ActionTarget_10931e0, ScopedTlsCtx_10931e0, g_tlsCtxSlot_10931e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsCtxSlot_10931e0;  // tls:0x768

struct ScopedTlsCtx_10931e0
{
    std::uint32_t previous;

    explicit ScopedTlsCtx_10931e0(std::uint32_t a_value)
        : previous(g_tlsCtxSlot_10931e0)
    {
        g_tlsCtxSlot_10931e0 = a_value;
    }

    ~ScopedTlsCtx_10931e0()
    {
        g_tlsCtxSlot_10931e0 = previous;
    }
};

struct ActionTarget_10931e0
{
    void AttachAction(void* a_action);  // 0x104a040

    std::uint8_t unk00[0x10];  // 0x00
    void* entity;              // 0x10
};
static_assert(offsetof(ActionTarget_10931e0, entity) == 0x10, "entity offset");

class bhkAction
{
public:
    virtual ~bhkAction();     // 0x00
    virtual void Slot01() = 0; // 0x08
    virtual void Slot02() = 0; // 0x10
    virtual void Slot03() = 0; // 0x18
    virtual void Slot04() = 0; // 0x20
    virtual void Slot05() = 0; // 0x28
    virtual void Slot06() = 0; // 0x30
    virtual void Slot07() = 0; // 0x38
    virtual void Slot08() = 0; // 0x40
    virtual void Slot09() = 0; // 0x48
    virtual void Slot10() = 0; // 0x50
    virtual void Slot11() = 0; // 0x58
    virtual void Slot12() = 0; // 0x60
    virtual void Slot13() = 0; // 0x68
    virtual void Slot14() = 0; // 0x70
    virtual void Slot15() = 0; // 0x78
    virtual void Slot16() = 0; // 0x80
    virtual void Slot17() = 0; // 0x88
    virtual void Slot18() = 0; // 0x90
    virtual void Slot19() = 0; // 0x98
    virtual void Slot20() = 0; // 0xA0
    virtual void Slot21() = 0; // 0xA8
    virtual void Slot22() = 0; // 0xB0
    virtual void Slot23() = 0; // 0xB8
    virtual void Slot24() = 0; // 0xC0
    virtual void Slot25() = 0; // 0xC8
    virtual void Slot26() = 0; // 0xD0
    virtual void Slot27() = 0; // 0xD8
    virtual void Slot28() = 0; // 0xE0
    virtual void Slot29() = 0; // 0xE8
    virtual void Slot30() = 0; // 0xF0
    virtual void Slot31() = 0; // 0xF8
    virtual void Slot32() = 0; // 0x100
    virtual void Slot33() = 0; // 0x108
    virtual void Slot34() = 0; // 0x110
    virtual void Slot35() = 0; // 0x118
    virtual void Slot36() = 0; // 0x120
    virtual void Slot37() = 0; // 0x128
    virtual void Slot38() = 0; // 0x130
    virtual void* GetEntity() = 0;  // 0x138
    virtual void Slot40() = 0; // 0x140
    virtual void Slot41() = 0; // 0x148
    virtual void Detach() = 0; // 0x150

    bool Func41_140DEB570(ActionTarget_10931e0* a_target);  // compared: 0x10931e0

    std::uint8_t unk08[0x08];  // 0x08
    void* action;              // 0x10
};
static_assert(offsetof(bhkAction, action) == 0x10, "action offset");
