// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESFaction, TESFaction::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFactionTable, TESFactionReactions, TESFactionLocation, TESFactionConditions, TESFactionFile, TESFactionForm, TESFactionType, TESFactionCast, TESFactionLookup, TESFactionAdjust, TESFactionWarn, TESFactionBit, TESFactionResolve, TESFactionGetFile, TESFactionSetReady, Initialize, editorId, table, earlierMethods, unknown00, unknown08, formFlags, formId, unknown18, reactions, factionFlags, unknown5C, jail, wait, stolen, inventory, group, outfit, unknown90, murder, assault, trespass, pickpocket, unknown9A, steal, escape, unknownA2, location, conditions, tradeList, merchant, unknownD8, g_factionForm, g_factionReference, g_factionList, g_factionOutfit, g_factionOutfitWarning, g_factionTradeWarning, g_factionContainerWarning, g_factionMurder, g_factionAssault, g_factionTrespass, g_factionPickpocket, g_factionSteal, g_factionEscape: GUESS(low)
#pragma once

#include <cstdint>

class TESFaction;
struct TESFactionFile;
struct TESFactionForm;
struct TESFactionType;

struct TESFactionTable
{
    void (*earlierMethods[50])();
    const char* (*editorId)(TESFaction*);
};

struct TESFactionReactions
{
    unsigned char unknown00[0x28];
    void Initialize(TESFaction*);
};

struct TESFactionLocation
{
    void Initialize(TESFaction*);
};

struct TESFactionConditions
{
    void Initialize(TESFaction*);
};

class TESFaction
{
public:
    void InitItemImpl();
    TESFactionFile* TESFactionGetFile(int) const;
    void TESFactionSetReady(bool);

    TESFactionTable* table;
    unsigned char unknown08[8];
    unsigned formFlags;
    unsigned formId;
    unsigned char unknown18[0x18];
    TESFactionReactions reactions;
    unsigned factionFlags;
    unsigned unknown5C;
    TESFactionForm* jail;
    TESFactionForm* wait;
    TESFactionForm* stolen;
    TESFactionForm* inventory;
    TESFactionForm* group;
    TESFactionForm* outfit;
    unsigned short unknown90;
    unsigned short murder;
    unsigned short assault;
    unsigned short trespass;
    unsigned short pickpocket;
    unsigned short unknown9A;
    float steal;
    unsigned short escape;
    unsigned char unknownA2[0x16];
    TESFactionLocation* location;
    TESFactionConditions* conditions;
    TESFactionForm* tradeList;
    TESFactionForm* merchant;
    unsigned char unknownD8[0x28];
};
static_assert(sizeof(TESFaction) == 0x100, "Faction layout");

extern const TESFactionType g_factionForm;
extern const TESFactionType g_factionReference;
extern const TESFactionType g_factionList;
extern const TESFactionType g_factionOutfit;
extern const char g_factionOutfitWarning[];
extern const char g_factionTradeWarning[];
extern const char g_factionContainerWarning[];
extern unsigned short g_factionMurder;
extern unsigned short g_factionAssault;
extern unsigned short g_factionTrespass;
extern unsigned short g_factionPickpocket;
extern unsigned short g_factionEscape;
extern float g_factionSteal;

void TESFactionAdjust(unsigned&, TESFactionFile*);
TESFactionForm* TESFactionLookup(unsigned);
TESFactionForm* TESFactionCast(TESFactionForm*, int, const TESFactionType*, const TESFactionType*, int);
void TESFactionWarn(const char*, ...);
