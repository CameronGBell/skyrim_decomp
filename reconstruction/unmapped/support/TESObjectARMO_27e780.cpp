// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27e780 TESObjectARMO::InitItemImpl
// Adapted bodies: none.
#include "TESObjectARMO_27e780.h"

// Resolve the armor template or initialize local components and discard unresolved add-ons.
void TESObjectARMO::InitItemImpl()
{
    if (IsInitialized()) {
        return;
    }

    TESObjectARMOInitEnchantment(&enchantment, this);

// Unresolved forms carry their file-local IDs in the pointer fields.
    if (parent) {
        unsigned id = static_cast<unsigned>(reinterpret_cast<std::uintptr_t>(parent));
        if (id) {
            AddCompileIndex(id, GetFile(-1));
            parent = dynamic_cast<TESObjectARMO*>(LookupByID(id));
        }
    }

    if (parent) {
        if (!parent->IsInitialized()) {
            parent->InitItemImpl();
        }
        if (parent) {
            TESObjectARMOCopyRace(&race, ParentComponent());
            TESObjectARMOCopyWeight(&weight, ParentComponent());
            TESObjectARMOCopyDamage(&damage, ParentComponent());
            TESObjectARMOCopySounds(&sounds, ParentComponent());
            TESObjectARMOCopyModel(&model, ParentComponent());
            TESObjectARMOCopyEquip(&equip, ParentComponent());
            TESObjectARMOCopyBiped(&biped, ParentComponent());
            TESObjectARMOCopyBlock(&block, ParentComponent());
            TESObjectARMOCopyKeywords(&keywords, ParentComponent());
            TESObjectARMOCopyDescription(&description, ParentComponent());
            CopyAddons(parent);
        }
    } else {
        TESObjectARMOInitDamage(&damage, this);
        TESObjectARMOInitModel(&model, this);
        TESObjectARMOInitBiped(&biped, this);
        TESObjectARMOInitSounds(&sounds, this);
        TESObjectARMOInitEquip(&equip, this);
        TESObjectARMOInitBlock(&block, this);
        TESObjectARMOInitKeywords(&keywords, this);
        TESObjectARMOInitRace(&race, this);

        for (unsigned i = 0; i < addons.size.count; ++i) {
            unsigned id = static_cast<unsigned>(reinterpret_cast<std::uintptr_t>(addons.entries[i]));
            AddCompileIndex(id, GetFile(-1));
            if (auto* addon = dynamic_cast<TESObjectARMA*>(LookupByID(id))) {
                addons.entries[i] = addon;
            } else {
                addons.Remove(i);
// Revisit the entry moved into the vacated position.
                --i;
            }
        }
    }
    SetInitialized(true);
}
