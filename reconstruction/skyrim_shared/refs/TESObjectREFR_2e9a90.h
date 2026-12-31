// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original declarations with a handle helper adapted from the shared header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MakeKey2e9a90 follows RefHandleCreator::GetHandle from RefHandleCreator_17e640.h (MIT) with a null check.
// Function2e9a90, Listener407aa0, EntryValue407e00, MakeKey2e9a90, listener, reference, value: GUESS(low)
// TESTrapListener, TESObjectREFR, RefHandle, RefHandleCreator, kRefCountMask and g_invalidHandle219e55c: labelled in the shared headers.
#pragma once
#include "RefHandleCreator_17e640.h"
#include "skyrim_shared/forms/TESTrapListener_407e00.h"

// Guess: the world component returned at 0x407aa0 is the trap listener.
TESTrapListener* Listener407aa0(TESObjectREFR* reference);
// The key at 0x407e00 is modelled here as the reference handle that the caller passes.
std::uint32_t EntryValue407e00(const TESTrapListener*, const RefHandle<TESObjectREFR>&);
std::uint32_t Function2e9a90(TESObjectREFR* reference);

// As in RefHandleCreator::GetHandle, except that Create also handles a null reference.
inline RefHandle<TESObjectREFR> MakeKey2e9a90(TESObjectREFR* reference)
{
    if (reference && !(reference->refCount & kRefCountMask)) {
        return RefHandle<TESObjectREFR>(g_invalidHandle219e55c);
    }
    return RefHandleCreator<TESObjectREFR>::Create(reference);
}
