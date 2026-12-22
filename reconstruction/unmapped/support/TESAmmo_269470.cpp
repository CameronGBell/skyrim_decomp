// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x269470 TESAmmo::dtor_deleting
// Adapted bodies: none.
#include "TESAmmo_269470.h"

#include <new>

// Tear down the ammo components in reverse order and optionally free the object.
TESAmmo* TESAmmo::dtor_deleting(unsigned flags)
{
    form.table = &g_TESAmmoFormTable;
    name.table = &g_TESAmmoNameTable;
    model.table = &g_TESAmmoModelTable;
    icon.table = &g_TESAmmoIconTable;
    message.table = &g_TESAmmoMessageTable;
    value.table = &g_TESAmmoValueTable;
    weight.table = &g_TESAmmoWeightTable;
    destruction.table = &g_TESAmmoDestructionTable;
    sounds.table = &g_TESAmmoSoundsTable;
    description.table = &g_TESAmmoDescriptionTable;
    keywords.table = &g_TESAmmoKeywordsTable;

    label.release();
    keywords.destroy();
    description.table = &g_TESAmmoComponentTable;
    sounds.destroy();
    destruction.destroy();
    weight.destroy();
    value.destroy();
    message.destroy();
    icon.destroy();
    model.destroy();
    name.table = &g_TESAmmoNameBaseTable;
    name.text.release();
    name.table = &g_TESAmmoComponentTable;
    form.destroy();

    if (flags & 1) {
        ::operator delete(this, sizeof(TESAmmo));
    }
    return this;
}
