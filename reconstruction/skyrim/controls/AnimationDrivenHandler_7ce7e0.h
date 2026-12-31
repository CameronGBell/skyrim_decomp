// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// AnimationDrivenHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// AnimationDrivenHandler::Handle: CRASHLOGGER_PDB(59818@2026.10.24)
// HandlerTlsGuard, AnimationInterface, GetAnimationInterface, g_handlerTlsFlag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "HandlerTlsGuard_7ce770.h"

class AnimationInterface
{
public:
    virtual ~AnimationInterface();  // 00
    virtual void Slot01();          // 01
    virtual void Slot02();          // 02
    virtual void EnableAnimation(); // 03 (offset 0x18)
};

class AnimationDrivenHandler
{
public:
    static AnimationInterface* GetAnimationInterface(void* a_target);  // external
    bool Handle(void* a_target, const void* a_event);                  // compared: 0x7ce7e0
};
