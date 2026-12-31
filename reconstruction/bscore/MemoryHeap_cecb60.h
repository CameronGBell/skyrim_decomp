// Source exposure: mixed (CrashLogger PDB names; sibling source f4_decomp, only named by the origin check).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// MemoryHeap, AbstractHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// HeapBlock: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_140C0F090, sub_140C0F4F0: CRASHLOGGER_PDB(59818@2026.10.24)
// FuncCecd00: GUESS(low); internal helper named by its address, no PDB name
// kSizeMask: GUESS(low)
// BSCriticalSectionView: GUESS(low) STANDIN; local minimal view of BSCriticalSection
// Adapted bodies: none known. The origin check reports CriticalSectionGuard::CriticalSectionGuard as similar to momusdigital/fnv_decomp@2b07cb3e src/staging/blk_009e0000_o2.cpp:7610 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_009e0000_o2.cpp:7610 resembles CriticalSectionGuard::CriticalSectionGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_009e0000_o2.cpp:7527 resembles CriticalSectionGuard::CriticalSectionGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_a_o2.cpp:576 resembles CriticalSectionGuard::CriticalSectionGuard (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427a0000_f_o2.cpp:66 resembles CriticalSectionGuard::~CriticalSectionGuard (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include "generated/crashlogger_pdb/types/CRITICAL_SECTION_9c93bfc5.h"
#include "generated/crashlogger_pdb/types/HeapBlock.h"

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_9c93bfc5* criticalSection);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_9c93bfc5* criticalSection);

struct BSCriticalSectionView
{
    CRITICAL_SECTION_9c93bfc5 criticalSection;
};
static_assert(sizeof(BSCriticalSectionView) == 0x28, "BSCriticalSectionView size");

class AbstractHeap
{
public:
    virtual ~AbstractHeap();

    BSCriticalSectionView criticalSection;  // 08
    std::uint8_t unk30[0x48];               // 30
    std::uint64_t blockMemAllocated;         // 78
    std::uint8_t unk80[0x228];               // 80
};
static_assert(sizeof(AbstractHeap) == 0x2A8, "AbstractHeap size");

class MemoryHeap : public AbstractHeap
{
public:
    void sub_140C0F090(void* a_ptr);  // compared: 0xcecb60

    void sub_140C0F4F0(HeapBlock* a_block);  // callee at 0xced080
    void FuncCecd00(HeapBlock* a_block);     // callee at 0xcecd00

    std::uint8_t unk2A8[0x8];  // 2A8
};
static_assert(sizeof(MemoryHeap) == 0x2B0, "MemoryHeap size");
