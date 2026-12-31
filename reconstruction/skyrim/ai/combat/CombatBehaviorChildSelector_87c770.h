// Source exposure: mixed (the image's run-time type information; declarations of community declarations, a sibling source and CrashLogger PDB names through CombatBehaviorThread.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorChildSelector_87c770: STANDIN EXE_RTTI; the class CombatBehaviorChildSelector of the type information, which the merged header CombatBehaviorTreeNodeObjectBase_879640.h declares without members
// ValueChildSelector: EXE_RTTI
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there
// CombatBehaviorChildSelector_87c770::Enter, CombatBehaviorChildSelector_87c770::unk00, CombatBehaviorChildSelector_87c770::selector, ValueChildSelector::SelectChild, EmptyMember87c770, kNoChild, a_node, a_previous: GUESS(low); the merged unit unmapped/support/FreeFunction_86ffe0.h has the selection as a free function
#pragma once

#include "CombatBehaviorThread.h"

#include <cstdint>

constexpr std::int32_t kNoChild = -1;

// Picks the next child of the node after a_previous, or kNoChild.
class ValueChildSelector
{
public:
    std::int32_t SelectChild(const CombatBehaviorTreeNode* a_node, std::int32_t a_previous);  // compared callee: 0x86ffe0
};

struct EmptyMember87c770
{
};

template <class SELECTOR>
class CombatBehaviorChildSelector_87c770
{
public:
    // Goes on with the child the selector picks; without one the node has failed and the thread leaves it.
    void Enter()
    {
        const CombatBehaviorTreeNode* const node = g_currentThread_tls_0x6a0->currentNode;
        const std::int32_t                  index = selector.SelectChild(node, kNoChild);
        if (index != kNoChild) {
            g_currentThread_tls_0x6a0->Descend(index);
        } else {
            g_currentThread_tls_0x6a0->SetFailed(true);
            g_currentThread_tls_0x6a0->Ascend();
        }
    }

    EmptyMember87c770 unk00;     // 00
    SELECTOR          selector;  // 01
};
static_assert(sizeof(CombatBehaviorChildSelector_87c770<ValueChildSelector>) == 2, "the selector is the second byte");
