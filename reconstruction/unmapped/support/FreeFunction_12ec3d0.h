// Source exposure: mixed (type names in the pinned image; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BSAsyncRequestBase, BSPlatform::BSAsyncRequest, BSPlatform::BNetResult: declared and labelled in the included BSAsyncRequest.h
// Function12ec3d0, Callback_12ec3d0, BufferDeleter_12ec3d0, BufferContext_12ec3d0, g_memMgrState_12ec3d0, g_memMgr_12ec3d0, MemMgrEnsure_12ec3d0, MemMgrAlloc_12ec3d0, FindRequest_12ec3d0, RemoveRequest_12ec3d0, AllocBuffer_12ec3d0, TotalSize, AssembleBuffer, callback, buffers, sizes, mainBuffer, unk38: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <functional>
#include <memory>
#include <vector>

#include "BSAsyncRequest.h"

using Callback_12ec3d0 = std::function<void(BSPlatform::BNetResult, std::uint64_t, std::shared_ptr<void>, std::uint64_t)>;
static_assert(sizeof(BSPlatform::BSAsyncRequest<Callback_12ec3d0>) == 0x88, "BSAsyncRequest size");

extern std::uint32_t g_memMgrState_12ec3d0;  // external: 0x369ac98
extern std::uint8_t  g_memMgr_12ec3d0[];     // external: 0x369a810

void  MemMgrEnsure_12ec3d0(void* a_mgr, std::uint32_t* a_state);                                    // external: 0xcde810
void* MemMgrAlloc_12ec3d0(void* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // external: 0xcde250

// Allocates a byte buffer through the process memory manager.
inline char* AllocBuffer_12ec3d0(std::size_t a_size)
{
    if (g_memMgrState_12ec3d0 != 2u) {
        MemMgrEnsure_12ec3d0(g_memMgr_12ec3d0, &g_memMgrState_12ec3d0);
    }
    return static_cast<char*>(MemMgrAlloc_12ec3d0(g_memMgr_12ec3d0, a_size, 0, false));
}

struct BufferDeleter_12ec3d0
{
    void operator()(char* a_ptr) const;
};

struct BufferContext_12ec3d0
{
    ~BufferContext_12ec3d0();  // external: 0x12ebae0

    // Returns the combined byte size across all received chunks.
    std::size_t TotalSize() const
    {
        std::size_t total = 0;
        for (std::size_t i = 0; i < sizes.size(); ++i) {
            total += sizes[i];
        }
        return total;
    }

    // Concatenates all received chunks into a single shared buffer.
    std::shared_ptr<char> AssembleBuffer() const
    {
        std::shared_ptr<char> buffer(AllocBuffer_12ec3d0(TotalSize()), BufferDeleter_12ec3d0{});
        char*                 dst = buffer.get();
        for (std::size_t i = 0; i < buffers.size(); ++i) {
            void* src = buffers[i];
            std::memcpy(dst, src, sizes[i]);
            dst += sizes[i];
        }
        return buffer;
    }

    std::vector<void*>       buffers;     // 00
    std::vector<std::size_t> sizes;       // 18
    void*                    mainBuffer;  // 30
    std::uint64_t            unk38;       // 38
};
static_assert(sizeof(BufferContext_12ec3d0) == 0x40, "BufferContext_12ec3d0 size");
static_assert(offsetof(BufferContext_12ec3d0, sizes) == 0x18, "BufferContext_12ec3d0::sizes offset");

BSPlatform::BSAsyncRequestBase* FindRequest_12ec3d0(std::uint64_t a_requestId);    // external: 0x12b2b60
void                            RemoveRequest_12ec3d0(std::uint64_t a_requestId);  // external: 0x12b2ef0

void Function12ec3d0(std::uint64_t a_requestId, BSPlatform::BNetResult a_result, BufferContext_12ec3d0* a_context);  // compared: 0x12ec3d0
