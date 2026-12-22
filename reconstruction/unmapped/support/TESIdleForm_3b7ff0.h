// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// TESIdleForm, TESIdleForm::DetachFromParent: CRASHLOGGER_PDB(59818@2026.10.24)
// IdleFormArray, IdleFormManager, g_idleFormManager, Find, Compact, RemoveAt, GetRootArray, RemoveRootIdle, data08, size14, count18, flags2A, children30, parent38, prevSibling40: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class TESIdleForm;

class IdleFormArray {
public:
    virtual ~IdleFormArray();

    std::uint32_t Find(TESIdleForm* a_form);
    void Compact();

    void RemoveAt(std::uint32_t a_index)
    {
        if (a_index < size14) {
            TESIdleForm* prev = data08[a_index];
            data08[a_index] = nullptr;
            if (prev != nullptr) {
                --count18;
            }
            if (a_index == size14 - 1u) {
                --size14;
            }
        }
        Compact();
    }

    TESIdleForm** data08;
    std::uint32_t unk10;
    std::uint32_t size14;
    std::uint32_t count18;
};
static_assert(offsetof(IdleFormArray, data08) == 0x08, "data08 offset mismatch");
static_assert(offsetof(IdleFormArray, size14) == 0x14, "size14 offset mismatch");
static_assert(offsetof(IdleFormArray, count18) == 0x18, "count18 offset mismatch");

class IdleFormManager {
public:
    IdleFormArray* GetRootArray(TESIdleForm* a_form);
    void RemoveRootIdle(TESIdleForm* a_form);
};

extern IdleFormManager* g_idleFormManager;

class TESIdleForm {
public:
    void DetachFromParent();

    std::uint8_t unk00[0x2A];
    std::uint8_t flags2A;
    std::uint8_t unk2B[0x05];
    IdleFormArray* children30;
    TESIdleForm* parent38;
    TESIdleForm* prevSibling40;
};
static_assert(offsetof(TESIdleForm, flags2A) == 0x2A, "flags2A offset mismatch");
static_assert(offsetof(TESIdleForm, children30) == 0x30, "children30 offset mismatch");
static_assert(offsetof(TESIdleForm, parent38) == 0x38, "parent38 offset mismatch");
static_assert(offsetof(TESIdleForm, prevSibling40) == 0x40, "prevSibling40 offset mismatch");
