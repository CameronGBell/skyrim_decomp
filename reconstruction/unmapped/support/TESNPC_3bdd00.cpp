// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3bdd00 TESNPC::Copy_14035E120
// Adapted bodies: none.
#include "TESNPC_3bdd00.h"

// Copy NPC components and duplicate owned extra data while preserving shared references.
void TESNPC::Copy_14035E120(TESNPC* source)
{
    if (source->kind != 0x2B) {
        return;
    }

    delete ownedExtra();
    extra = nullptr;
    TESNPCCopyBehavior(behavior, source);
    TESNPCCopySpells(spells, source);
    TESNPCCopyRace(race, source);
    base.copyBase(source);
    TESNPCCopyName(name, source);
    TESNPCCopyInventory(inventory, source);
    TESNPCCopyModel(model, source);
    TESNPCCopyKeywords(keywords, source);
    TESNPCCopyAttacks(attacks, source);
    TESNPCCopyOverrides(overrides, source);
    TESNPCCopyPerks(perks, source);

    stats = source->stats;
    faceFlags = source->faceFlags;
    TESNPCCopyShortName(&shortName, &source->shortName);
    npcClass = source->npcClass;
    sleepOutfit = source->sleepOutfit;
    packages = source->packages;
    faction = source->faction;
    dispatch->setStyle(this, source->dispatch->getStyle(source));
    appearance = source->appearance;
    copyAppearance(source);
    height = source->height;
    weight = source->weight;

    if (source->ownedExtra()) {
        TESNPCExtra* destination = acquireExtra();
        destination->copyExtra(source->ownedExtra());
    } else {
        TESNPCExtra* shared = source->ownsExtra() ? nullptr : source->extra;
        if (!ownsExtra()) {
            extra = shared;
        } else if (shared) {
            delete extra;
            base.changeFlag(0x100, false, true);
            extra = shared;
        }
    }

    tint = source->tint;
    head = source->head;
    outfit = source->outfit;
}
