// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling source f4_decomp, only named by the origin check).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcecb60 MemoryHeap::sub_140C0F090
// CI hash: 0xcecb60 ?sub_140C0F090@MemoryHeap@@QEAAXPEAX@Z
// Adapted bodies: none known. The origin check reports CriticalSectionGuard::CriticalSectionGuard as similar to momusdigital/fnv_decomp@2b07cb3e src/staging/blk_009e0000_o2.cpp:7610 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_009e0000_o2.cpp:7610 resembles CriticalSectionGuard::CriticalSectionGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_009e0000_o2.cpp:7527 resembles CriticalSectionGuard::CriticalSectionGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CriticalSectionGuard: GUESS(low); local EH scoped lock written from listing shape
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_a_o2.cpp:576 resembles CriticalSectionGuard::CriticalSectionGuard (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427a0000_f_o2.cpp:66 resembles CriticalSectionGuard::~CriticalSectionGuard (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "MemoryHeap_cecb60.h"

namespace
{
// The size of a block; the three bits above it are flags.
constexpr std::uint64_t kSizeMask = 0x1FFFFFFFFFFFFFFFULL;

struct CriticalSectionGuard
{
    CRITICAL_SECTION_9c93bfc5* section;

    explicit CriticalSectionGuard(CRITICAL_SECTION_9c93bfc5* a_section)
        : section(a_section)
    {
        EnterCriticalSection(section);
    }

    ~CriticalSectionGuard()
    {
        // NOTE: original tests the pointer although it always has one.
        if (section) {
            LeaveCriticalSection(section);
        }
    }
};
}  // namespace

// Frees a block of this heap under the heap lock and takes its rounded size off the allocated total.
void MemoryHeap::sub_140C0F090(void* a_ptr)
{
    if (a_ptr == nullptr) {
        return;
    }

    CriticalSectionGuard guard(&criticalSection.criticalSection);

    HeapBlock* block = static_cast<HeapBlock*>(a_ptr) - 1;  // the header stands in front of the data
    std::uint64_t size = block->memSize & kSizeMask;
    size = (size + 0x0F) & ~0x0FULL;
    blockMemAllocated -= sizeof(HeapBlock) + size;

    sub_140C0F4F0(block);
    FuncCecd00(block);
}
