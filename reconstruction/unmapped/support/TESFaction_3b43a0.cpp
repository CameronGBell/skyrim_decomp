// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b43a0 TESFaction::InitItemImpl
// Adapted bodies: none.
#include "TESFaction_3b43a0.h"

// Test a form or faction flag by its bit index.
static inline bool TESFactionBit(unsigned flags, unsigned index)
{
    return ((flags >> index) & 1) != 0;
}

// A pending reference holds a file-local form ID until the owning faction is initialized.
static inline void TESFactionResolve(TESFaction* owner, TESFactionForm*& field,
                                     const TESFactionType& type, unsigned& id)
{
    id = static_cast<unsigned>(reinterpret_cast<std::uintptr_t>(field));
    if (id) {
        TESFactionAdjust(id, owner->TESFactionGetFile(-1));
        field = TESFactionCast(TESFactionLookup(id), 0, &g_factionForm, &type, 0);
    }
}

// Resolve crime and vendor references and apply default penalties when requested.
void TESFaction::InitItemImpl()
{
    if (TESFactionBit(formFlags, 3)) {
        return;
    }

    reactions.Initialize(this);
    unsigned crimeId;
    TESFactionResolve(this, jail, g_factionReference, crimeId);
    TESFactionResolve(this, wait, g_factionReference, crimeId);
    TESFactionResolve(this, stolen, g_factionReference, crimeId);
    TESFactionResolve(this, inventory, g_factionReference, crimeId);
    TESFactionResolve(this, group, g_factionList, crimeId);
    if (outfit) {
        unsigned id = static_cast<unsigned>(reinterpret_cast<std::uintptr_t>(outfit));
        if (id) {
            TESFactionAdjust(id, TESFactionGetFile(-1));
            outfit = TESFactionCast(TESFactionLookup(id), 0, &g_factionForm, &g_factionOutfit, 0);
            if (!outfit) {
                const unsigned ownerId = formId;
                TESFactionWarn(g_factionOutfitWarning, id, table->editorId(this), ownerId);
            }
        }
    }

    if (TESFactionBit(factionFlags, 12)) {
        murder = g_factionMurder;
        assault = g_factionAssault;
        steal = g_factionSteal;
        trespass = g_factionTrespass;
        pickpocket = g_factionPickpocket;
        escape = g_factionEscape;
    }
    if (location) {
        location->Initialize(this);
    }
    if (conditions) {
        conditions->Initialize(this);
    }
    if (tradeList) {
        unsigned id = static_cast<unsigned>(reinterpret_cast<std::uintptr_t>(tradeList));
        if (id) {
            TESFactionAdjust(id, TESFactionGetFile(-1));
            tradeList = TESFactionCast(TESFactionLookup(id), 0, &g_factionForm, &g_factionList, 0);
            if (!tradeList) {
                const unsigned ownerId = formId;
                TESFactionWarn(g_factionTradeWarning, id, table->editorId(this), ownerId);
            }
        }
    }
    if (merchant) {
        unsigned id = static_cast<unsigned>(reinterpret_cast<std::uintptr_t>(merchant));
        if (id) {
            TESFactionAdjust(id, TESFactionGetFile(-1));
            merchant = TESFactionCast(TESFactionLookup(id), 0, &g_factionForm, &g_factionReference, 0);
            if (!merchant) {
                const unsigned ownerId = formId;
                TESFactionWarn(g_factionContainerWarning, id, table->editorId(this), ownerId);
            }
        }
    }
    TESFactionSetReady(true);
}
