// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicTarget, ForEachActiveEffectVisitor, Accept, GetActiveEffectList, VisitEffects, ForEachResult, kStop, kContinue, item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect, BSSimpleList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::Function5d2f30, unk01, unk02, unk03, unk04, unk05, unk06: GUESS(low)
#pragma once

#include <cstdint>

class ActiveEffect;

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

template <class T>
struct BSSimpleList
{
    T item;                 // 00
    BSSimpleList* next;     // 08
};

class MagicTarget
{
public:
    class ForEachActiveEffectVisitor
    {
    public:
        virtual ~ForEachActiveEffectVisitor() {}
        virtual BSContainer::ForEachResult Accept(ActiveEffect* a_effect) = 0;
    };

    virtual ~MagicTarget();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04();
    virtual void unk05();
    virtual void unk06();
    virtual BSSimpleList<ActiveEffect*>* GetActiveEffectList();

    void VisitEffects(ForEachActiveEffectVisitor& a_visitor);
    void* Function5d2f30(std::uint16_t a_value);
};
