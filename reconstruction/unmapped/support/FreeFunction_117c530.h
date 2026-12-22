// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function117c530, Sink_117c530, Obj_117c530: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class __declspec(novtable) Sink_117c530
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Submit(std::uint64_t a_aligned, void* a_ctx);  // 04 (+0x20)
};

struct Obj_117c530
{
    std::uint8_t unk00[0x140];  // 00
    Sink_117c530* sink140;      // 140
    std::uint8_t unk148[0x08];  // 148
    std::uint64_t align150;     // 150
    void* ctx158;               // 158
    std::uint64_t total160;     // 160
};
static_assert(offsetof(Obj_117c530, sink140) == 0x140, "Obj_117c530::sink140 offset");
static_assert(offsetof(Obj_117c530, align150) == 0x150, "Obj_117c530::align150 offset");
static_assert(offsetof(Obj_117c530, ctx158) == 0x158, "Obj_117c530::ctx158 offset");
static_assert(offsetof(Obj_117c530, total160) == 0x160, "Obj_117c530::total160 offset");

void Function117c530(Obj_117c530* a_obj, std::uint64_t a_size);  // compared: 0x117c530
