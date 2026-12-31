// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// MotionDrivenHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// MotionDrivenHandler::Handle: CRASHLOGGER_PDB(59818@2026.10.24)
// HandlerTlsGuard, MotionInterface, GetMotionInterface, g_handlerTlsFlag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "HandlerTlsGuard_7ce770.h"

class MotionInterface
{
public:
    virtual ~MotionInterface();  // 00
    virtual void Slot01();       // 01
    virtual void Slot02();       // 02
    virtual void Slot03();       // 03
    virtual void EnableMotion(); // 04 (offset 0x20)
};

class MotionDrivenHandler
{
public:
    static MotionInterface* GetMotionInterface(void* a_target);  // external
    bool Handle(void* a_target, const void* a_event);              // compared: 0x7ce770
};
