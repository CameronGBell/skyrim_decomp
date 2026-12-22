// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TrespassPackage, TrespassPackage::LoadGame, TESPackage::LoadGame, BGSLoadGameBuffer::ReadFormID, TESForm::LookupByID: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadBuffer7c30c0, PackageBase7c30c0, LookupForm7c30c0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class LoadBuffer7c30c0
{
public:
    void Read(void* a_dest, std::uint32_t a_size, std::uint32_t a_align);
    void ReadFormID(std::uint32_t* a_outId);
};

void* LookupForm7c30c0(std::uint32_t a_formId);

class PackageBase7c30c0
{
public:
    void LoadGame(LoadBuffer7c30c0* a_buffer);

    std::uint8_t unk00[0xE0];  // +0x00
};
static_assert(sizeof(PackageBase7c30c0) == 0xE0, "PackageBase7c30c0 size mismatch");

class TrespassPackage : public PackageBase7c30c0
{
public:
    void LoadGame(LoadBuffer7c30c0* a_buffer);  // compared: 0x7c30c0

    std::uint32_t fieldE0;    // +0xE0
    std::uint32_t fieldE4;    // +0xE4
    void* fieldE8;            // +0xE8
    std::uint32_t fieldF0;    // +0xF0
    std::uint32_t fieldF4;    // +0xF4
    std::uint32_t fieldF8;    // +0xF8
};
static_assert(offsetof(TrespassPackage, fieldE0) == 0xE0, "TrespassPackage::fieldE0 offset mismatch");
static_assert(offsetof(TrespassPackage, fieldE4) == 0xE4, "TrespassPackage::fieldE4 offset mismatch");
static_assert(offsetof(TrespassPackage, fieldE8) == 0xE8, "TrespassPackage::fieldE8 offset mismatch");
static_assert(offsetof(TrespassPackage, fieldF0) == 0xF0, "TrespassPackage::fieldF0 offset mismatch");
static_assert(offsetof(TrespassPackage, fieldF4) == 0xF4, "TrespassPackage::fieldF4 offset mismatch");
static_assert(offsetof(TrespassPackage, fieldF8) == 0xF8, "TrespassPackage::fieldF8 offset mismatch");
