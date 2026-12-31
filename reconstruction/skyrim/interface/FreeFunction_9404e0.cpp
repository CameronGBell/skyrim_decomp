// Source exposure: mixed (the pinned image listing; community declarations through the included skyrim/interface/IMenu_945050.h; the merged skyrim_shared/forms/Setting_692eb0.h, labelled there; sibling sources, looked at for similar bodies only, nothing was taken from them).
// Code origin: the body named under Adapted bodies is adapted from a merged unit; the rest is drafted from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9404e0 Function9404e0
// CI hash: 0x9404e0 ?Function9404e0@@YAXPEAVFxResponseArgsList@@PEBD_N@Z
// Adapted bodies: GArray::PushBack in FreeFunction_9404e0.cpp, from the merged unmapped/support/Owner905790_905790.cpp; skyrim/interface/IMenu_945050.h names those of its script value and argument helpers
#include "FreeFunction_9404e0.h"

#include <new>

// Appends a copy of the item. The merged menu functions behind the shared header only call the member, at 0x905790, so the header declares it and the body stands here.
template <class T>
inline void GArray<T>::PushBack(const T& a_item)  // own body at 0x905790 for script values, compared in the merged unit unmapped/support/Owner905790_905790.cpp
{
    this->ResizeNoConstruct(this, this->size + 1);
    new (&this->data[this->size - 1]) T(a_item);
}

// Adds three values for each item category: its text, its filter bits and a flag that only the first, the category of all
// items, has set (guess: the list starts on it).
void Function9404e0(FxResponseArgsList* a_args, const char* a_allText, bool a_otherSide)
{
    if (!a_allText || !*a_allText) {
        a_allText = g_sAllItems.data.s;
    }

    a_args->Add(a_allText);
    a_args->Add(static_cast<double>(GetFilterBits(kAllCategories, a_otherSide)));
    a_args->Add(true);

    a_args->Add(g_setting20ad698.data.s);
    a_args->Add(static_cast<double>(GetFilterBits(kWeapons, a_otherSide)));
    a_args->Add(false);

    a_args->Add(g_sApparel.data.s);
    a_args->Add(static_cast<double>(GetFilterBits(kApparel, a_otherSide)));
    a_args->Add(false);

    a_args->Add(g_sPotions.data.s);
    a_args->Add(static_cast<double>(GetFilterBits(kPotions, a_otherSide)));
    a_args->Add(false);

    a_args->Add(g_sScrolls.data.s);
    a_args->Add(static_cast<double>(GetFilterBits(kScrolls, a_otherSide)));
    a_args->Add(false);

    a_args->Add(g_sFood.data.s);
    a_args->Add(static_cast<double>(GetFilterBits(kFood, a_otherSide)));
    a_args->Add(false);

    a_args->Add(g_sIngredients.data.s);
    a_args->Add(static_cast<double>(GetFilterBits(kIngredients, a_otherSide)));
    a_args->Add(false);

    a_args->Add(g_sBooks.data.s);
    a_args->Add(static_cast<double>(GetFilterBits(kBooks, a_otherSide)));
    a_args->Add(false);

    a_args->Add(g_sKeys.data.s);
    a_args->Add(static_cast<double>(GetFilterBits(kKeys, a_otherSide)));
    a_args->Add(false);

    a_args->Add(g_sMisc.data.s);
    a_args->Add(static_cast<double>(GetFilterBits(kMisc, a_otherSide)));
    a_args->Add(false);
}
