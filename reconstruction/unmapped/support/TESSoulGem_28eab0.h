// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original clean-room reconstruction.
// SPDX-License-Identifier: CC0-1.0
// TESSoulGem, TESSoulGem::Create, TESForm::InitializeData: CRASHLOGGER_PDB(59818@2026.10.24)
// SoulGemMemManager, g_soulGemMemManager, g_soulGemMemInitState, SoulGemBase00,
// SoulGemBase30, SoulGemBase40, SoulGemBase78, SoulGemBase88, SoulGemBase98,
// SoulGemBaseA8, SoulGemBaseB8, SoulGemBaseD0, SoulGemBaseE8, SoulGemMiscBase,
// Initialize, AcquireBlock, InitializeData, formType, linkedSoulGem,
// currentSoul, soulCapacity: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SoulGemMemManager
{
    void Initialize(std::uint32_t* a_initState);
    void* AcquireBlock(std::size_t a_size, std::uint32_t a_align, bool a_aligned);
};

extern SoulGemMemManager g_soulGemMemManager;
extern std::uint32_t g_soulGemMemInitState;

class SoulGemBase00
{
public:
    virtual ~SoulGemBase00();

    void InitializeData();

    std::uint8_t unk08[0x12];
    std::uint8_t formType;
    std::uint8_t unk1B[0x15];
};
static_assert(offsetof(SoulGemBase00, formType) == 0x1A, "SoulGemBase00::formType offset");
static_assert(sizeof(SoulGemBase00) == 0x30, "SoulGemBase00 size");

class SoulGemBase30
{
public:
    virtual ~SoulGemBase30();

    std::uint8_t unk08[0x8];
};
static_assert(sizeof(SoulGemBase30) == 0x10, "SoulGemBase30 size");

class SoulGemBase40
{
public:
    virtual ~SoulGemBase40();

    std::uint8_t unk08[0x30];
};
static_assert(sizeof(SoulGemBase40) == 0x38, "SoulGemBase40 size");

class SoulGemBase78
{
public:
    virtual ~SoulGemBase78();

    std::uint8_t unk08[0x8];
};
static_assert(sizeof(SoulGemBase78) == 0x10, "SoulGemBase78 size");

class SoulGemBase88
{
public:
    virtual ~SoulGemBase88();

    std::uint8_t unk08[0x8];
};
static_assert(sizeof(SoulGemBase88) == 0x10, "SoulGemBase88 size");

class SoulGemBase98
{
public:
    virtual ~SoulGemBase98();

    std::uint8_t unk08[0x8];
};
static_assert(sizeof(SoulGemBase98) == 0x10, "SoulGemBase98 size");

class SoulGemBaseA8
{
public:
    virtual ~SoulGemBaseA8();

    std::uint8_t unk08[0x8];
};
static_assert(sizeof(SoulGemBaseA8) == 0x10, "SoulGemBaseA8 size");

class SoulGemBaseB8
{
public:
    virtual ~SoulGemBaseB8();

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(SoulGemBaseB8) == 0x18, "SoulGemBaseB8 size");

class SoulGemBaseD0
{
public:
    virtual ~SoulGemBaseD0();

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(SoulGemBaseD0) == 0x18, "SoulGemBaseD0 size");

class SoulGemBaseE8
{
public:
    virtual ~SoulGemBaseE8();

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(SoulGemBaseE8) == 0x18, "SoulGemBaseE8 size");

class SoulGemMiscBase
    : public SoulGemBase00
    , public SoulGemBase30
    , public SoulGemBase40
    , public SoulGemBase78
    , public SoulGemBase88
    , public SoulGemBase98
    , public SoulGemBaseA8
    , public SoulGemBaseB8
    , public SoulGemBaseD0
    , public SoulGemBaseE8
{
public:
    SoulGemMiscBase();
    ~SoulGemMiscBase() override;
};
static_assert(sizeof(SoulGemMiscBase) == 0x100, "SoulGemMiscBase size");

class TESSoulGem : public SoulGemMiscBase
{
public:
    TESSoulGem()
        : SoulGemMiscBase()
    {
        formType = 0x34U;
        linkedSoulGem = nullptr;
        currentSoul = 0U;
        soulCapacity = 0U;
        InitializeData();
    }

    ~TESSoulGem() override;

    static void* operator new(std::size_t a_size)
    {
        if (g_soulGemMemInitState != 2U) {
            g_soulGemMemManager.Initialize(&g_soulGemMemInitState);
        }
        return g_soulGemMemManager.AcquireBlock(a_size, 0U, false);
    }

    TESSoulGem* Create();

    TESSoulGem* linkedSoulGem;
    std::uint8_t currentSoul;
    std::uint8_t soulCapacity;
    std::uint8_t unk10A[0x6];
};
static_assert(offsetof(TESSoulGem, linkedSoulGem) == 0x100, "TESSoulGem::linkedSoulGem offset");
static_assert(offsetof(TESSoulGem, currentSoul) == 0x108, "TESSoulGem::currentSoul offset");
static_assert(offsetof(TESSoulGem, soulCapacity) == 0x109, "TESSoulGem::soulCapacity offset");
static_assert(sizeof(TESSoulGem) == 0x110, "TESSoulGem size");
