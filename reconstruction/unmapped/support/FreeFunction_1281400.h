// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; included headers).
// Code origin: original reconstruction from the pinned image listing; uses MemoryManager and Lambda407b4391 from included headers.
// Source_1281400, Object_1281400, AllocateBuffer_1281400, unk00, bufferSize, buffer, unk10, callback, a_size, a_source, a_callback: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

#include "Lambda407b4391_1280eb0.h"

struct Source_1281400
{
    std::uint8_t unk00[0x958];  // 000
    std::size_t  bufferSize;    // 958
};
static_assert(offsetof(Source_1281400, bufferSize) == 0x958, "Source_1281400::bufferSize offset");

// Allocates a byte buffer on the game heap.
inline unsigned char* AllocateBuffer_1281400(std::size_t a_size);

inline unsigned char* AllocateBuffer_1281400(std::size_t a_size)
{
    return static_cast<unsigned char*>(MemoryManager::Instance().Allocate(a_size, 0, false));
}

class Object_1281400
{
public:
    Object_1281400(const Source_1281400* a_source, std::function<bool(int, int)> a_callback);  // compared: 0x1281400

    std::shared_ptr<unsigned char> buffer;      // 00
    std::uint64_t                  unk10;       // 10
    std::size_t                    bufferSize;  // 18
    std::function<bool(int, int)>  callback;    // 20
};
static_assert(offsetof(Object_1281400, bufferSize) == 0x18, "Object_1281400::bufferSize offset");
static_assert(offsetof(Object_1281400, callback) == 0x20, "Object_1281400::callback offset");
static_assert(sizeof(Object_1281400) == 0x60, "Object_1281400 size");
