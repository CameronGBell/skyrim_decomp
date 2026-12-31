// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5d2f30 MagicTarget::Function5d2f30
// Adapted bodies: none
#include "MagicTarget_5d2f30.h"

// EffectVisitor, EffectVisitor::value, EffectVisitor::result: GUESS(low)
class EffectVisitor : public MagicTarget::ForEachActiveEffectVisitor
{
public:
    explicit EffectVisitor(std::uint16_t a_value)
        : value(a_value), result(nullptr)
    {
    }

    ~EffectVisitor() override {}

    BSContainer::ForEachResult Accept(ActiveEffect* a_effect) override;

    std::uint16_t value;
    void* result;
};

void MagicTarget::VisitEffects(ForEachActiveEffectVisitor& a_visitor)
{
    BSSimpleList<ActiveEffect*>* node = GetActiveEffectList();
    BSContainer::ForEachResult result = node && node->item ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
    while (node && result == BSContainer::ForEachResult::kContinue) {
        result = a_visitor.Accept(node->item);
        node = node->next;
    }
}

void* MagicTarget::Function5d2f30(std::uint16_t a_value)
{
    EffectVisitor visitor(a_value);
    VisitEffects(visitor);
    return visitor.result;
}
