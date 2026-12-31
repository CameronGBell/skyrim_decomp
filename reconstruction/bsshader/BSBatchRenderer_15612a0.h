// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger names; merged shared headers).
// Code origin: original reconstruction from the pinned image listing; the allocation context, spin lock and memory manager come from the merged bscore headers.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBatchRenderer: CRASHLOGGER_PDB(59818@2026.10.24)
// BSBatchRenderer::AllocatePassIndexNode, PassIndexNode, PassIndexNodePool, passIndex, next, freeHead, poolLock: GUESS(low)
// SpinLockHandle, SpinLockHandle::Release, target, handle, PassIndexNodePoolGuard, held, a_lock, a_passIndex, a_pool, a_size, kRenderPassContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSSpinLockGuard_9c2260.h"
#include "../bscore/MemoryManager.h"

// Names a lock the current scope holds; empty when nothing is held.
struct SpinLockHandle
{
    // Gives up the lock the handle names, if any.
    static void Release(SpinLockHandle handle)
    {
        if (handle.target) {
            handle.target->Unlock();
        }
    }

    BSSpinLock* target;  // 00
};
static_assert(sizeof(SpinLockHandle) == 0x08, "SpinLockHandle size");

// Holds the lock of a node pool for the length of a scope.
class PassIndexNodePoolGuard
{
public:
    // noexcept: the exception data of the target function gives the call of this constructor no state of its own; declared the same way in the merged bscore/BSSpinLockGuard_9c2260.h
    explicit PassIndexNodePoolGuard(BSSpinLock& a_lock) noexcept;  // callee at 0x199fa0

    ~PassIndexNodePoolGuard()
    {
        SpinLockHandle::Release(held);
    }

private:
    SpinLockHandle held;  // 00
};
static_assert(sizeof(PassIndexNodePoolGuard) == 0x08, "PassIndexNodePoolGuard size");

// One entry of a renderer's list of active pass indices.
struct PassIndexNode
{
    explicit PassIndexNode(std::uint32_t a_passIndex) : passIndex(a_passIndex), next(nullptr) {}

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint32_t passIndex;  // 00
    PassIndexNode* next;      // 08
};
static_assert(sizeof(PassIndexNode) == 0x10, "PassIndexNode size");
static_assert(offsetof(PassIndexNode, next) == 0x08, "PassIndexNode::next offset");

// Spare nodes kept for reuse.
struct PassIndexNodePool
{
    PassIndexNode* freeHead;  // 00
    BSSpinLock poolLock;      // 08
};
static_assert(sizeof(PassIndexNodePool) == 0x10, "PassIndexNodePool size");
static_assert(offsetof(PassIndexNodePool, poolLock) == 0x08, "PassIndexNodePool::poolLock offset");

class BSBatchRenderer
{
public:
    enum : std::uint32_t
    {
        kRenderPassContext = 0x20
    };

    static PassIndexNode* AllocatePassIndexNode(std::uint32_t a_passIndex, PassIndexNodePool* a_pool);
};
