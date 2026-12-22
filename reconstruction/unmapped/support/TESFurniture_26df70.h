// Source exposure: mixed (CrashLogger PDB names and layout; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESFurniture, TESFurniture::ctor, TESObjectACTI, TESObjectACTI::InitializeData, entryPointDataArray, workBenchData, furnFlags, associatedForm: CRASHLOGGER_PDB(59818@2026.10.24)
// FurniturePrimaryBase, FurnitureBase30, FurnitureBase40, FurnitureBase78, FurnitureBase88, FurnitureBase90, FurnitureArrayAllocator, FurnitureArraySize, FurnitureEntryPointArray, WorkBenchData, SetFormFlag, formType, benchType, usesSkill, data, capacity, size, unk04, unk08, unk1B, unkE2: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class FurniturePrimaryBase
{
public:
    virtual ~FurniturePrimaryBase();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x15];  // 1B
};
static_assert(sizeof(FurniturePrimaryBase) == 0x30, "FurniturePrimaryBase size");
static_assert(offsetof(FurniturePrimaryBase, formType) == 0x1A, "FurniturePrimaryBase::formType offset");

class FurnitureBase30
{
public:
    virtual ~FurnitureBase30();

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(FurnitureBase30) == 0x10, "FurnitureBase30 size");

class FurnitureBase40
{
public:
    virtual ~FurnitureBase40();

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(FurnitureBase40) == 0x38, "FurnitureBase40 size");

class FurnitureBase78
{
public:
    virtual ~FurnitureBase78();

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(FurnitureBase78) == 0x10, "FurnitureBase78 size");

class FurnitureBase88
{
public:
    virtual ~FurnitureBase88();
};
static_assert(sizeof(FurnitureBase88) == 0x08, "FurnitureBase88 size");

class FurnitureBase90
{
public:
    virtual ~FurnitureBase90();

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(FurnitureBase90) == 0x38, "FurnitureBase90 size");

class TESObjectACTI :
    public FurniturePrimaryBase,
    public FurnitureBase30,
    public FurnitureBase40,
    public FurnitureBase78,
    public FurnitureBase88,
    public FurnitureBase90
{
public:
    TESObjectACTI();
    ~TESObjectACTI() override;

    void InitializeData();
    void SetFormFlag(bool a_set);
};
static_assert(sizeof(TESObjectACTI) == 0xC8, "TESObjectACTI size");

class FurnitureArrayAllocator
{
public:
    FurnitureArrayAllocator();
    ~FurnitureArrayAllocator();

    void* data;              // 00
    std::uint64_t capacity;  // 08
};
static_assert(sizeof(FurnitureArrayAllocator) == 0x10, "FurnitureArrayAllocator size");

class FurnitureArraySize
{
public:
    FurnitureArraySize();

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(FurnitureArraySize) == 0x08, "FurnitureArraySize size");

class FurnitureEntryPointArray : public FurnitureArrayAllocator, public FurnitureArraySize
{
public:
    inline FurnitureEntryPointArray() :
        FurnitureArrayAllocator(),
        FurnitureArraySize()
    {}
    ~FurnitureEntryPointArray();
};
static_assert(sizeof(FurnitureEntryPointArray) == 0x18, "FurnitureEntryPointArray size");

struct WorkBenchData
{
    std::uint8_t benchType;  // 00
    std::uint8_t usesSkill;  // 01
};
static_assert(sizeof(WorkBenchData) == 0x02, "WorkBenchData size");

class TESFurniture : public TESObjectACTI
{
public:
    TESFurniture();  // compared: 0x26df70

    FurnitureEntryPointArray entryPointDataArray;  // C8
    WorkBenchData workBenchData;                   // E0
    std::uint16_t unkE2;                           // E2
    std::uint32_t furnFlags;                       // E4
    void* associatedForm;                          // E8
};
static_assert(offsetof(TESFurniture, entryPointDataArray) == 0xC8, "TESFurniture::entryPointDataArray offset");
static_assert(offsetof(TESFurniture, workBenchData) == 0xE0, "TESFurniture::workBenchData offset");
static_assert(offsetof(TESFurniture, furnFlags) == 0xE4, "TESFurniture::furnFlags offset");
static_assert(offsetof(TESFurniture, associatedForm) == 0xE8, "TESFurniture::associatedForm offset");
static_assert(sizeof(TESFurniture) == 0xF0, "TESFurniture size");
