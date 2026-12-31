// Source exposure: mixed (the pinned image listing; the executable's RTTI; CrashLogger PDB names and sizes).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// InputEvent, IDEvent, MotionGestureEvent: EXE_RTTI
// BSFixedString, IDEvent::userEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString::~BSFixedString: GUESS(medium); the string release, bound by position
// InputEvent::unk08, unk0C, unk10, IDEvent::unk20, unk24, BSFixedString::poolEntry, MotionGestureEvent::gap28: GUESS(low); fields the destructor does not touch, named by offset
#pragma once

#include <cstdint>
#include "IDEvent_7b1a90.h"

class MotionGestureEvent : public IDEvent
{
public:
    MotionGestureEvent();  // stand-in: defined in the .cpp so the compiler emits the vtable and the deleting destructor

    // 28
    std::uint32_t gap28[0x4];
};
static_assert(0x38 == sizeof(MotionGestureEvent), "the deleting destructor frees 0x38 bytes");
