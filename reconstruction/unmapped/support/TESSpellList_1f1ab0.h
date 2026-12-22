// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TESSpellList: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, SpellItem, TESLevSpell, TESShout: STANDIN EXE_RTTI; type names from the dynamic_cast descriptors in the image; only the members the compared code uses are declared
// TESSpellList::AddForm, AddSpell, AddLevSpell, AddShout, g_spellListTlsBypass: GUESS(low)
#pragma once

#include <cstdint>

extern __declspec(thread) bool g_spellListTlsBypass;  // tls:0x5D8

class TESForm
{
public:
    virtual ~TESForm();
};

class SpellItem : public TESForm
{
public:
    virtual ~SpellItem();
};

class TESLevSpell : public TESForm
{
public:
    virtual ~TESLevSpell();
};

class TESShout : public TESForm
{
public:
    virtual ~TESShout();
};

class TESSpellList
{
public:
    bool AddForm(TESForm* a_form);           // compared: 0x1f1ab0
    bool AddSpell(SpellItem* a_spell);       // 0x1f1530
    bool AddLevSpell(TESLevSpell* a_lev);    // 0x1f1740
    bool AddShout(TESShout* a_shout);        // 0x1f18e0
};
