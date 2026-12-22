// Source exposure: mixed (community declarations; CrashLogger PDB class names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; the destructor body follows the matched 0x32ab60 (reconstruction/skyrim_shared/audio/BGSSoundDescriptorForm_32ab60.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// BGSSoundDescriptorForm, BSISoundDescriptor, BGSSoundDescriptor, soundDescriptor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSoundDescriptorForm::~BGSSoundDescriptorForm: CRASHLOGGER_PDB(59818@2026.10.24); class name only, the destructor name is a guess
// DescriptorSlot01 to DescriptorSlot04, GetType, DescriptorRegistry32a1c0, RegistryEntry32a1c0, RegistryHolder32a1c0, Find, HolderSlot00, HolderSlot01, Release, Function32ac90, HashKeyce2570, capacity, sentinel, entries, key, value, next, unk04, unk00, unk08, unk10, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/declarations/TESForm.h"

class BSISoundDescriptor
{
public:
    virtual ~BSISoundDescriptor() {}                 // 00
    virtual void DescriptorSlot01() = 0;             // 01
    virtual void DescriptorSlot02() = 0;             // 02
    virtual void DescriptorSlot03() = 0;             // 03
    virtual void DescriptorSlot04() = 0;             // 04
    virtual std::uint32_t GetType() const = 0;  // 05
};

class BGSSoundDescriptor : public BSISoundDescriptor
{
};

// The holder the registry keeps for each descriptor type; only its release slot is called.
class RegistryHolder32a1c0
{
public:
    virtual void HolderSlot00();                  // 00
    virtual void HolderSlot01();                  // 01
    virtual void Release(BGSSoundDescriptor* descriptor);  // 02
};

struct RegistryEntry32a1c0
{
    // 00
    std::uint32_t key;
    // 04
    std::uint32_t unk04;
    // 08
    RegistryHolder32a1c0* value;
    // 10
    RegistryEntry32a1c0* next;
};
static_assert(sizeof(RegistryEntry32a1c0) == 0x18, "entry stride");

// The registry the destructor unregisters the descriptor from; offsets read from the listing.
struct DescriptorRegistry32a1c0
{
    std::uint8_t unk00[0xC];
    // 0C
    std::uint32_t capacity;
    std::uint8_t unk10[0x8];
    // 18
    RegistryEntry32a1c0* sentinel;
    std::uint8_t unk20[0xC0];
    // E0
    RegistryEntry32a1c0* entries;

    // Finds the holder stored for key in the bucket chain the hash selects; null when there is none.
    RegistryHolder32a1c0* Find(std::uint32_t key, std::uint32_t hash) const
    {
        if (!entries) {
            return nullptr;
        }
        const RegistryEntry32a1c0* entry = &entries[hash & (capacity - 1)];
        if (!entry->next) {
            return nullptr;
        }
        do {
            if (entry->key == key) {
                return entry->value;
            }
            entry = entry->next;
        } while (entry != sentinel);
        return nullptr;
    }
};
static_assert(sizeof(DescriptorRegistry32a1c0) == 0xE8, "registry size");

// Returns the descriptor registry (external callee at 0x32ac90).
DescriptorRegistry32a1c0* Function32ac90();
// Hashes a 32 bit key into the out word (external callee at 0xce2570).
void HashKeyce2570(std::uint32_t* hashOut, std::uint32_t key);

class BGSSoundDescriptorForm : public TESForm, public BSISoundDescriptor
{
public:
    ~BGSSoundDescriptorForm() override;  // 00

    // 28
    BGSSoundDescriptor* soundDescriptor;
};
static_assert(sizeof(BGSSoundDescriptorForm) == 0x30, "BGSSoundDescriptorForm size");
