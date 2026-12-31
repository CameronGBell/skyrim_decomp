// Source exposure: mixed (FNV sibling and Fallout 3 sibling, only as named by the origin check, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// InitializeCriticalSection, DeleteCriticalSection, EnterCriticalSection, LeaveCriticalSection: Windows API names
// Functionebfdf0, Callback331a808, g_callback331a808, CriticalSection, CriticalSection::Lock, CriticalSection::Unlock, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, a_section, a_object, a_value1, a_value2: GUESS(low)
// Adapted bodies: none known. The origin check reports CriticalSection::CriticalSection as similar to momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c60000_o2.cpp:3590 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00600000_o2.cpp:18254 (CC0-1.0), and CriticalSection::~CriticalSection as similar to momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c60000_o2.cpp:3594 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c60000_o2.cpp:3590 resembles CriticalSection::CriticalSection (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00600000_o2.cpp:18254 resembles CriticalSection::CriticalSection (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c60000_o2.cpp:3594 resembles CriticalSection::~CriticalSection (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

class CriticalSection;
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CriticalSection* a_section);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CriticalSection* a_section);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* a_section);

// The Windows lock with its set-up and teardown.
class CriticalSection
{
public:
    CriticalSection() { InitializeCriticalSection(this); }
    ~CriticalSection() { DeleteCriticalSection(this); }

    void Lock() { EnterCriticalSection(this); }
    void Unlock() { LeaveCriticalSection(this); }

    void*          debugInfo;       // 00
    std::int32_t   lockCount;       // 08
    std::int32_t   recursionCount;  // 0C
    void*          owningThread;    // 10
    void*          lockSemaphore;   // 18
    std::uintptr_t spinCount;       // 20
};
static_assert(sizeof(CriticalSection) == 0x28, "CriticalSection size");

using Callback331a808 = bool (*)(void* a_object, std::uint32_t a_value1, std::uint32_t a_value2);
extern Callback331a808 g_callback331a808;  // 0x331a808

bool Functionebfdf0(void* a_object, std::uint32_t a_value1, std::uint32_t a_value2);  // compared: 0xebfdf0
