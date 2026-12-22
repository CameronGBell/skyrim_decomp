// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSLocAlias, BGSLocAlias::InitItem: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLocAliasDepth, BGSLocAliasType, BGSLocAliasInitConditions, BGSLocAliasFileFor, BGSLocAliasAdjustID, BGSLocAliasLookup, BGSLocAliasCast, BGSLocAliasFormType, BGSLocAliasLocationType, BGSLocAliasFirstLinkType, BGSLocAliasSecondLinkType, BGSLocAliasSlot, id, form, aliasData, location, locationData, firstLink, firstLinkData, secondLink, secondLinkData, conditions, owner, depth, index, file, offset, source, target, isReference: GUESS(low)
#pragma once

struct BGSLocAliasType;
extern long BGSLocAliasDepth;
extern const BGSLocAliasType BGSLocAliasFormType;
extern const BGSLocAliasType BGSLocAliasLocationType;
extern const BGSLocAliasType BGSLocAliasFirstLinkType;
extern const BGSLocAliasType BGSLocAliasSecondLinkType;

void BGSLocAliasInitConditions(void* conditions, void* owner);
void* BGSLocAliasFileFor(void* owner, int index);
void BGSLocAliasAdjustID(unsigned& id, void* file);
void* BGSLocAliasLookup(unsigned id);
void* BGSLocAliasCast(void* form, long offset, const BGSLocAliasType& source,
                      const BGSLocAliasType& target, int isReference);

// A slot starts as a file-relative ID and holds a pointer after resolution.
union BGSLocAliasSlot
{
    unsigned id;
    void* form;
};

class BGSLocAlias
{
public:
    void InitItem(void* owner);

private:
    unsigned char aliasData[0x28];
    BGSLocAliasSlot location;
    unsigned char locationData[8];
    BGSLocAliasSlot firstLink;
    unsigned char firstLinkData[8];
    BGSLocAliasSlot secondLink;
    unsigned char secondLinkData[8];
    void* conditions;
};
