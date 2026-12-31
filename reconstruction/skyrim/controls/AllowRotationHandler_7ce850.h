// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// AllowRotationHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// AllowRotationHandler::Handle: CRASHLOGGER_PDB(59818@2026.10.24)
// HandlerTlsGuard, RotationInterface, GetRotationInterface, g_handlerTlsFlag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "HandlerTlsGuard_7ce770.h"

class RotationInterface
{
public:
    virtual ~RotationInterface();   // 00
    virtual void Slot01();          // 01
    virtual void Slot02();          // 02
    virtual void Slot03();          // 03
    virtual void Slot04();          // 04
    virtual void AllowRotation();   // 05 (offset 0x28)
};

class AllowRotationHandler
{
public:
    static RotationInterface* GetRotationInterface(void* a_target);  // external
    bool Handle(void* a_target, const void* a_event);                // compared: 0x7ce850
};
