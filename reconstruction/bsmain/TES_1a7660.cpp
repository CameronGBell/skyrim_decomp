// Source exposure: mixed (community declarations; CrashLogger PDB size; the executable's run-time type information; sibling code through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1a7660 TES::Function1a7660
// Adapted bodies: none
#include "TES_1a7660.h"

// Reads the actor base and its count.
inline void ActorBaseCount::Load(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t formID = 0;
    a_buffer->LoadFormID(formID);
    actorBase = dynamic_cast<TESActorBase*>(LookupFormByID(formID));
    a_buffer->LoadDataEndian(&count, 2, 2);
}

// The handle of a placed object; an object without any reference to it has the null one.
inline ObjectRefHandle GetRefHandle(TESObjectREFR* a_ref)
{
    if (a_ref && a_ref->QHandleCount() == 0) {
        return ObjectRefHandle(g_nullHandle219e55c);
    }
    return CreateRefHandle17e640(a_ref);
}

// Reads the actor base counts, the cell ids and the saved reference handles.
void TES::Function1a7660(BGSLoadGameBuffer* a_buffer)
{
    const std::uint32_t countNum = a_buffer->LoadVariableSizedValue();
    for (std::uint32_t i = 0; i < countNum; ++i) {
        ActorBaseCount* const entry = new ActorBaseCount;
        entry->Load(a_buffer);
        actorBaseCounts.AddHead(entry);
    }

    std::uint32_t gridLength = 0;
    a_buffer->LoadDataEndian(&gridLength, 4, 4);
    for (std::uint32_t x = 0; x < gridLength; ++x) {
        for (std::uint32_t y = 0; y < gridLength; ++y) {
            TESObjectCELL* const cell = *gridCells->GetCellSlot(x, y);
            std::uint32_t formID = 0;
            a_buffer->LoadFormID(formID);
            if (cell && formID && g_dataHandler219ded8->IsTemporaryFormID(cell->formID)) {
                g_saveLoadGame3223e18->Function617f20(formID);
                cell->SetFormID(formID, true);
            }
        }
    }

    if (a_buffer->GetVersion() >= 0x19) {
        const std::uint32_t handleNum = a_buffer->LoadVariableSizedValue();
        g_savedRefHandles219e7e8.SetSize(handleNum);
        for (std::uint32_t i = 0; i < handleNum; ++i) {
            ObjectRefHandle& saved = g_savedRefHandles219e7e8[i];
            std::uint32_t formID = 0;
            a_buffer->LoadFormID(formID);
            saved = GetRefHandle(dynamic_cast<TESObjectREFR*>(LookupFormByID(formID)));
        }
    }
}
