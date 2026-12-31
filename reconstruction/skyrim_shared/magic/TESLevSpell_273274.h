// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// TESLevSpell, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESLeveledList: CRASHLOGGER_PDB(59818@2026.10.24)
// TESLevSpellPrimary, unk08..unk28: GUESS(low) STANDIN
// Function272cb0, a_actor: from TESLevSpell_272cb0.h, labelled there
// Actor, SpellItem: from skyrim_shared/actors/Actor_6d4650.h, labelled there. BSSimpleList: from bscore/BSSimpleList_183cb0.h, labelled there
#pragma once

#include <cstdint>

class Actor;
class SpellItem;
template <class T>
class BSSimpleList;

class TESLevSpellPrimary
{
public:
    virtual ~TESLevSpellPrimary();      // 00
    std::uint64_t unk08;                // 08
    std::uint64_t unk10;                // 10
    std::uint64_t unk18;                // 18
    std::uint64_t unk20;                // 20
    std::uint64_t unk28;                // 28
};
static_assert(sizeof(TESLevSpellPrimary) == 0x30, "TESLevSpellPrimary size");

class TESLeveledList
{
public:
    virtual ~TESLeveledList();          // 00
};

class TESLevSpell : public TESLevSpellPrimary, public TESLeveledList
{
public:
    TESLevSpell();
    virtual ~TESLevSpell();
    BSSimpleList<SpellItem*>* Function272cb0(Actor* a_actor);  // callee at 0x272cb0
};
