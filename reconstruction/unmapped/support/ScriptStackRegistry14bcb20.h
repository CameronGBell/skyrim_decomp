// Source exposure: mixed (pinned image listing and project headers, including the sources labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptStackRegistry14bcb20, StackRef14bcb20, StackLog14bcb20, Register, Add, Post, Release, stack, logger, lock, stacks, nextId, Format14bcb20, g_idWarning14bcb20, StackArgs14bcb20, StackInfo14bcb20: GUESS(low) STANDIN
// BSSpinLockGuard, ScriptStack_149e350, BSTScatterTable4b6800: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_14b8dd0.h"
#include "bscore/BSTHashMap4b6800.h"
#include "bsscript/ScriptStack_149e350.h"

struct StackRef14bcb20
{
    ScriptStack_149e350* stack = nullptr;  // 00

    // The last reference owns the stack storage.
    static void Release(ScriptStack_149e350* a_stack)
    {
        // Drop the shared reference atomically before checking for the last owner.
        if (a_stack && _InterlockedDecrement(reinterpret_cast<long*>(&a_stack->refCount)) == 0) {
            delete a_stack;
        }
    }

    ~StackRef14bcb20() { Release(stack); }

    StackRef14bcb20& operator=(const StackRef14bcb20& a_other)
    {
        if (a_other.stack != stack) {
            auto* old = stack;
            auto* next = a_other.stack;
            if (next) {
                // Retain the new stack atomically while other threads may release it.
                _InterlockedIncrement(reinterpret_cast<long*>(&next->refCount));
            }
            stack = next;
            Release(old);
        }
        return *this;
    }
};

struct StackLog14bcb20
{
    void Post(const char* a_message, unsigned a_level);  // callee at 0x1499d90
};

struct StackArgs14bcb20;
struct StackInfo14bcb20;
extern const char g_idWarning14bcb20[];  // 0x1b2ad58
int Format14bcb20(char*, std::size_t, const char*, ...);  // callee at 0x118990

struct ScriptStackRegistry14bcb20
{
    std::uint8_t unk00[0x80];
    StackLog14bcb20* logger;  // 80
    std::uint8_t unk88[0x9290];
    BSSpinLock lock;  // 9318
    std::uint64_t unk9320;
    BSTScatterTable4b6800<unsigned, StackRef14bcb20> stacks;  // 9328
    std::uint8_t unk9350[0x30];
    unsigned nextId;  // 9380

    void Add(unsigned a_id, unsigned a_kind, StackInfo14bcb20* a_info, StackArgs14bcb20* a_args);  // callee at 0x14bcd00
    void Register(unsigned a_kind, StackInfo14bcb20* a_info, StackArgs14bcb20* a_args);  // compared: 0x14bcb20
};
static_assert(offsetof(ScriptStackRegistry14bcb20, nextId) == 0x9380, "next id");
