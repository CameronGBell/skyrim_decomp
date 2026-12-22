// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7c30c0 TrespassPackage::LoadGame
// Adapted bodies: none
#include "TrespassPackage_7c30c0.h"

// Loads base package state, five 4-byte fields, and the form pointer resolved by ID into fieldE8.
void TrespassPackage::LoadGame(LoadBuffer7c30c0* a_buffer)
{
    PackageBase7c30c0::LoadGame(a_buffer);
    a_buffer->Read(&fieldE0, 4u, 4u);
    a_buffer->Read(&fieldE4, 4u, 4u);
    a_buffer->Read(&fieldF0, 4u, 4u);
    a_buffer->Read(&fieldF4, 4u, 4u);
    a_buffer->Read(&fieldF8, 4u, 4u);
    std::uint32_t formId = 0;
    a_buffer->ReadFormID(&formId);
    fieldE8 = LookupForm7c30c0(formId);
}
