// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// _byteswap_ulong: OBSERVED; a byte order intrinsic
// BGSSoundDescriptorForm, BGSSoundDescriptorForm::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSoundDescriptorFormContext_tls_0x768, BGSSoundDescriptorFormContext, BGSSoundDescriptorFormBuffer, BGSSoundDescriptorFormFile, BGSSoundDescriptorFormData, BGSSoundDescriptorFormDataOps, BGSSoundDescriptorFormFactory, BGSSoundDescriptorFormFactoryOps, BGSSoundDescriptorFormEntry, BGSSoundDescriptorFormTable, BGSSoundDescriptorFormRegistry, BGSSoundDescriptorFormHash, BGSSoundDescriptorFormAllocatorOps, BGSSoundDescriptorFormKeyOps, BGSSoundDescriptorFormDefaultOps, BGSSoundDescriptorFormKeyAllocator, BGSSoundDescriptorFormKeys, BGSSoundDescriptorFormCapacity, BGSSoundDescriptorFormCount, BGSSoundDescriptorFormAppend, BGSSoundDescriptorFormOps, previous, text, unknown00, length, unknown2A4, swap, current, next, read, reserved, load, ops, unknown08, key, create, id, factory, capacity, unknown10, end, unknown20, slots, keys, readBounds, unknown138, setName, initialize, loadScript, descriptor, scriptRecord, nameRecord, boundsRecord, descriptorRecord, missing: GUESS(low)
// alignment, allocator, buffer, context, count, data, dest, entry, file, found, hash, i, index, result, size, stride, success, table, target, type: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <intrin.h>

extern __declspec(thread) unsigned BGSSoundDescriptorFormContext_tls_0x768;

struct BGSSoundDescriptorFormContext
{
    unsigned previous;
    // Sets a tag in a per-thread word for the length of a scope.
    BGSSoundDescriptorFormContext() : previous(BGSSoundDescriptorFormContext_tls_0x768)
    {
        BGSSoundDescriptorFormContext_tls_0x768 = 101;
    }

    // Puts the earlier tag back.
    ~BGSSoundDescriptorFormContext()
    {
        BGSSoundDescriptorFormContext_tls_0x768 = previous;
    }
};

struct BGSSoundDescriptorFormBuffer
{
    char* text;
    BGSSoundDescriptorFormBuffer(std::uint64_t size, std::uint64_t alignment);
    ~BGSSoundDescriptorFormBuffer();
};

struct BGSSoundDescriptorFormFile
{
    std::uint8_t unknown00[0x2A0];
    unsigned length;
    std::uint8_t unknown2A4[0x45];
    bool swap;
    unsigned current();
    bool next();
    void read(void* dest, unsigned size);
};

struct BGSSoundDescriptorFormData;
struct BGSSoundDescriptorFormDataOps
{
    void* reserved[4];
    void (*load)(BGSSoundDescriptorFormData*, BGSSoundDescriptorFormFile*);
};

struct BGSSoundDescriptorFormData
{
    const BGSSoundDescriptorFormDataOps* ops;
    std::uint8_t unknown08[8];
    unsigned key;
};

struct BGSSoundDescriptorFormFactory;
struct BGSSoundDescriptorFormFactoryOps
{
    void* reserved;
    BGSSoundDescriptorFormData* (*create)(BGSSoundDescriptorFormFactory*);
};

struct BGSSoundDescriptorFormFactory
{
    const BGSSoundDescriptorFormFactoryOps* ops;
};

struct BGSSoundDescriptorFormEntry
{
    unsigned id;
    BGSSoundDescriptorFormFactory* factory;
    BGSSoundDescriptorFormEntry* next;
};

struct BGSSoundDescriptorFormTable
{
    std::uint8_t unknown00[12];
    unsigned capacity;
    std::uint8_t unknown10[8];
    BGSSoundDescriptorFormEntry* end;
    std::uint8_t unknown20[0xC0];
    BGSSoundDescriptorFormEntry* slots;
};

BGSSoundDescriptorFormTable* BGSSoundDescriptorFormRegistry();
void BGSSoundDescriptorFormHash(unsigned* result, unsigned id);

struct BGSSoundDescriptorFormAllocatorOps;
extern const BGSSoundDescriptorFormAllocatorOps BGSSoundDescriptorFormKeyOps;
extern const BGSSoundDescriptorFormAllocatorOps BGSSoundDescriptorFormDefaultOps;

struct BGSSoundDescriptorFormKeyAllocator
{
    const BGSSoundDescriptorFormAllocatorOps* ops;
    unsigned** keys;

    // Allocator that the append uses to grow the list of keys.
    explicit BGSSoundDescriptorFormKeyAllocator(unsigned** target)
        : ops(&BGSSoundDescriptorFormKeyOps), keys(target) {}

    // Falls back to the default table of operations.
    ~BGSSoundDescriptorFormKeyAllocator()
    {
        ops = &BGSSoundDescriptorFormDefaultOps;
    }
};

extern unsigned* BGSSoundDescriptorFormKeys;
extern unsigned BGSSoundDescriptorFormCapacity;
extern unsigned BGSSoundDescriptorFormCount;
unsigned BGSSoundDescriptorFormAppend(unsigned* count, BGSSoundDescriptorFormKeyAllocator* allocator,
    unsigned capacity, unsigned stride);

class BGSSoundDescriptorForm;
struct BGSSoundDescriptorFormOps
{
    void* reserved[38];
    void (*readBounds)(BGSSoundDescriptorForm*, BGSSoundDescriptorFormFile*);
    void* unknown138[12];
    void (*setName)(BGSSoundDescriptorForm*, const char*);
};

class BGSSoundDescriptorForm
{
public:
    bool Load(BGSSoundDescriptorFormFile* file);

private:
    void initialize(BGSSoundDescriptorFormFile* file);
    void loadScript(BGSSoundDescriptorFormFile* file);

    const BGSSoundDescriptorFormOps* ops;
    std::uint8_t unknown08[0x20];
    BGSSoundDescriptorFormData* descriptor;
};
