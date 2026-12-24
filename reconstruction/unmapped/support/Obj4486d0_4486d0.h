// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the handle table comes from BSPointerHandleManagerInterface.h.
// SPDX-License-Identifier: CC0-1.0
// Obj4486d0, Obj4486d0::Function4486d0, handle, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09: GUESS(low)
// IsHandleAlive, kHandleIndexMask, kHandleAgeMask, kHandleInUseFlag, kRefCountIndexShift, a_handle: GUESS(low)
#pragma once

#include "../../bscore/BSPointerHandleManagerInterface.h"

#include <cstddef>
#include <cstdint>

// Layout of a handle value and of the table entry that holds it.
constexpr std::uint32_t kHandleIndexMask = 0x000FFFFF;
constexpr std::uint32_t kHandleAgeMask = 0x03F00000;
constexpr std::uint32_t kHandleInUseFlag = 0x04000000;
// The referenced object keeps its own table index in the top bits of its reference count.
constexpr std::uint32_t kRefCountIndexShift = 11;

// Says whether the handle still names the object that its table entry holds.
inline bool IsHandleAlive(std::uint32_t a_handle)
{
    const std::uint32_t index = a_handle & kHandleIndexMask;
    const HandleEntry& entry = g_handleTable[index];
    if ((entry.flags & kHandleInUseFlag) == 0) {
        return false;
    }
    if (((entry.flags ^ a_handle) & kHandleAgeMask) != 0) {
        return false;
    }
    return (entry.ptr->refCount >> kRefCountIndexShift) == index;
}

// A polymorphic object that keeps a handle; its real class is not known.
class Obj4486d0
{
public:
    virtual void Unk_00();   // 00
    virtual void Unk_01();   // 01
    virtual void Unk_02();   // 02
    virtual void Unk_03();   // 03
    virtual void Unk_04();   // 04
    virtual void Unk_05();   // 05
    virtual void Unk_06();   // 06
    virtual void Unk_07();   // 07
    virtual void* Unk_08();  // 08
    virtual void* Unk_09();  // 09

    // Says whether the handle is alive and the object has either of its two targets.
    bool Function4486d0();  // compared: 0x4486d0

    std::uint32_t handle;  // 08
};
static_assert(offsetof(Obj4486d0, handle) == 0x8, "Obj4486d0::handle offset");
