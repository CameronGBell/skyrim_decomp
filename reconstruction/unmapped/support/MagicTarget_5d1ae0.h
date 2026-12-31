// Source exposure: mixed (the pinned image listing; the cited sibling decompilation; community headers and the sources of the included bsscript/Actor_6c5220.h, labelled there).
// Code origin: MagicTarget::ResultsCollector::ReportResults is adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MagicTarget::ResultsCollector::ReportResults, from src/f4staging/f4blk_140c60000_c_o2.cpp (0x140c6c330) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c60000_c_o2.cpp:327
// MagicTarget::ResultsCollector, ReportResults, pTarget, pCaster, pSpell, usImmunities, usNonTrivials, format, actor, message, spellName, name: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MagicItem, GetSpellType, SetCastingType, GetCastingType, SetDelivery, GetDelivery, MagicSystem, SpellType, Delivery, kSpell, kTouch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, MagicTarget, GetOwnerActor, TESBoundObject, TESFullName, GetFullNameLength, GetFullName, GetBaseObject, GetReferenceName, g_actor31df300, GetObjectFullNameLength: from bsscript/Actor_6c5220.h, labelled there
// Function118990, ShowNotification991a30: GUESS(low); as in the merged bsscript/Actor_9ff9b0.h and bsscript/Actor_6c5220.h
// g_messageFormat20af908, kMessageSize, a_buf, a_size, a_fmt, a_arg1, a_arg2, a_text, a_sound, a_cancelIfAlreadyQueued, a_delivery, a_type, CastingType, Unk3B to Unk52: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/Actor_6c5220.h"

namespace MagicSystem
{
    enum class SpellType : std::uint32_t
    {
        kSpell = 0
    };
    enum class CastingType : std::uint32_t;
    enum class Delivery : std::uint32_t
    {
        kTouch = 1
    };
}

// RULE-EXCEPTION: R1, partial view of MagicItem: the merged headers that define it declare forms of their own, which cannot stand beside the included ones.
class MagicItem : public TESBoundObject, public TESFullName
{
public:
    using TESFullName::GetFullName;  // the item's own name

    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52
    virtual MagicSystem::SpellType   GetSpellType() const = 0;                             // 53
    virtual void                     SetCastingType(MagicSystem::CastingType a_type);      // 54
    virtual MagicSystem::CastingType GetCastingType() const = 0;                           // 55
    virtual void                     SetDelivery(MagicSystem::Delivery a_delivery);        // 56
    virtual MagicSystem::Delivery    GetDelivery() const = 0;                              // 57
};

// What a target gathers about the effects of one spell.
class MagicTarget::ResultsCollector
{
public:
    // Tells the player that the target resisted the spell.
    void ReportResults();

    MagicTarget*  pTarget;        // 00
    Actor*        pCaster;        // 08
    MagicItem*    pSpell;         // 10
    std::uint16_t usImmunities;   // 18
    std::uint16_t usNonTrivials;  // 1A
};

extern const char* const g_messageFormat20af908;  // data at 0x20af908

int Function118990(char* a_buf, std::size_t a_size, const char* a_fmt, const char* a_arg1, const char* a_arg2);  // callee at 0x118990
void ShowNotification991a30(const char* a_text, const char* a_sound, bool a_cancelIfAlreadyQueued);  // callee at 0x991a30
