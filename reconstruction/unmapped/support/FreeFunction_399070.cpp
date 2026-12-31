// Source exposure: mixed (the pinned image listing; community headers; the image's run-time type information; through the included headers, sibling sources and names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x399070 LoadSavedLists_399070
// Adapted bodies: none
#include "FreeFunction_399070.h"

// A list that cannot grow keeps its old size, and the entries are read over it all the same.
void LoadSavedLists_399070(SavedLists_399070* a_self, BGSLoadGameBuffer_399070* a_buffer)
{
    AutoMemContext context(kSaveContext_399070);
    a_buffer->LoadDataEndian(&a_self->header, sizeof(a_self->header), sizeof(a_self->header));

    const std::uint32_t formCount = a_buffer->LoadVariableSizedValue();
    a_self->forms.SetSize(formCount);
    for (std::uint32_t i = 0; i < formCount; ++i) {
        FormEntry_399070& entry = a_self->forms[i];
        a_buffer->LoadDataEndian(&entry.value, sizeof(entry.value), sizeof(entry.value));
        a_buffer->LoadFormID(entry.formID);
    }

    const std::uint32_t globalCount = a_buffer->LoadVariableSizedValue();
    a_self->globals.SetSize(globalCount);
    for (std::uint32_t i = 0; i < globalCount; ++i) {
        GlobalEntry_399070& entry = a_self->globals[i];
        std::uint32_t formID = 0;
        a_buffer->LoadFormID(formID);
        entry.global = dynamic_cast<TESGlobal*>(TESForm::LookupByID(formID));
        a_buffer->LoadDataEndian(&entry.value, sizeof(entry.value), sizeof(entry.value));
    }

    a_buffer->LoadDataEndian(&a_self->flags, sizeof(a_self->flags), sizeof(a_self->flags));
    a_buffer->LoadDataEndian(&a_self->mode, sizeof(a_self->mode), sizeof(a_self->mode));
}
