// Source exposure: mixed (the pinned image listing and its run-time type information; through TimerCommand_b03500.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkWorldMemoryAvailableWatchDog: EXE_RTTI
// hkpWorld, hkMemorySystem: EXE_RTTI STANDIN; only what these functions need is declared
// GetInstance, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, CanAllocateTotal, GetAmountOfFreeMemoryRequested, FreeMemory, g_isMemoryChecked, Functionc1eca0, CheckMemoryWatchDog, GetMemoryWatchDog, g_watchDogTimerName, g_timerEnd: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "TimerCommand_b03500.h"

// Texts of the game, referred to and not repeated here.
extern const char g_watchDogTimerName[];  // data at 0x19f5f00
extern const char g_timerEnd[];           // data at 0x19c09c0

class hkpWorld;

class hkMemorySystem
{
public:
    static hkMemorySystem& GetInstance();  // callee at 0xabfb50

    virtual ~hkMemorySystem();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual bool CanAllocateTotal(std::int32_t a_numBytes);
};

class hkWorldMemoryAvailableWatchDog : public hkReferencedObject
{
public:
    virtual void         Unk01();
    virtual void         Unk02();
    virtual std::int32_t GetAmountOfFreeMemoryRequested();
    virtual void         FreeMemory(hkpWorld* a_world);
};

extern std::int32_t g_isMemoryChecked;
void                Functionc1eca0(std::int32_t a_unk1);  // callee at 0xc1eca0

class hkpWorld : public hkReferencedObject
{
public:
    void                            CheckMemoryWatchDog();
    hkWorldMemoryAvailableWatchDog* GetMemoryWatchDog();  // callee at 0xb58b00
};
