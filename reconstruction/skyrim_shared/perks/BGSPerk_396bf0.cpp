// Source exposure: mixed (sibling decompilation code; through TESForm.h, community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x396bf0 BGSPerk::InitItemImpl
// Adapted bodies: none
#include "BGSPerk_396bf0.h"

// BGSPerk: GUESS(low); declared without bodies, bound by RVA in bind-hints.json.; Callees of the compared member below
// ConditionInitItem: GUESS(low); the condition head at +0x58 is initialised against this form, which is the
// statement that opens this method in the sibling decompilation too; no body is copied from it.
void        ConditionInitItem(TESCondition* a_condition, BGSPerk* a_owner);   // RVA 0x4a6940
TESFile*    GetFile(const TESForm* a_form, std::int32_t a_index);     // RVA 0x1e5ae0
void        AddCompileIndex(std::uint32_t& a_id, TESFile* a_file);    // RVA 0x1e6d00
TESForm*    LookupByID(std::uint32_t a_formID);                       // RVA 0x1e5860
void        SetFormFlag(BGSPerk* a_form, bool a_set);                 // RVA 0x1e60b0

// BGSPerkEntry: STANDIN GUESS(low); only the slot the listing calls through (offset 0x30) is named. The
// committed vtable aggregate merges two PDB types of this name, so its order is not taken as the slot order;
// the name follows the community declaration BGSPerkEntry::SetParent(BGSPerk*).
class BGSPerkEntry
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void SetParent(BGSPerk* a_parent);
};

// BGSProcedureTreeProcedure::Unk_02, BSPathingDoor_a00b2e51: CRASHLOGGER_PDB(59818@2026.10.24); conflicting name and parameter type at this RVA.
// The condition, entry array and resolved perk occupy the three consecutive fields of
// the community BGSPerk layout. The cast to BGSPerk also supports that interpretation.
// TestBit: GUESS(low); tests one bit of a word by value.
static inline bool TestBit(std::uint32_t a_word, std::uint32_t a_bit)
{
    const std::uint32_t shifted = a_word >> a_bit;
    return (shifted & 1u) != 0u;
}

// BGSPerk::InitItemImpl, RVA 0x396bf0, 199 bytes. Initialises the embedded condition, hands the perk to every
// entry that has one, then re-resolves the stored next-perk pointer into a form.
void BGSPerk::InitItemImpl()
{
    if (!TestBit(formFlags, 3)) {
        ConditionInitItem(&perkConditions, this);

        if (perkEntries.size != 0) {
            // PerkEntryListLocals: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the iterator and its
            // bound are held in one local record, the shape the sibling method uses for the same walk; no
            // body is copied from it.
            struct PerkEntryListLocals
            {
                BGSPerkEntry** it;
                BGSPerkEntry** end;
            } locals;

            locals.it = perkEntries.data;
            locals.end = locals.it + perkEntries.size;
            for (; locals.it != locals.end; ++locals.it) {
                BGSPerkEntry* entry = *locals.it;
                if (entry) {
                    entry->SetParent(this);
                }
            }
        }

        std::uint32_t formID = nextPerkID;
        if (formID != 0) {
            AddCompileIndex(formID, GetFile(this, -1));
            nextPerk = dynamic_cast<BGSPerk*>(LookupByID(formID));
        }

        SetFormFlag(this, true);
    }
}
