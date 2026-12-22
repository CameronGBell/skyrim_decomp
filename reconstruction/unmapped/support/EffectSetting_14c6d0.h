// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// EffectSetting, EffectSetting::~EffectSetting: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectFormBase, EffectCompBase, EffectStrField, EffectFullNameBase, EffectBase30, EffectBase40, EffectSub158, EffectArrAlloc, EffectArrSize, EffectArrField, EffectCondField, ClearList, FreeData, Clear, unk00, unk08, unk50, unk188, ptr00, cap08, size00, head00, str08, data00, size10, sub158, list168, str180, cond190: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EffectFormBase
{
    virtual ~EffectFormBase();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(EffectFormBase) == 0x20, "EffectFormBase size");

struct EffectStrField
{
    ~EffectStrField();

    void* ptr00;
};
static_assert(sizeof(EffectStrField) == 0x08, "EffectStrField size");

struct EffectCompBase
{
    virtual ~EffectCompBase() {}
};
static_assert(sizeof(EffectCompBase) == 0x08, "EffectCompBase size");

struct EffectFullNameBase : public EffectCompBase
{
    virtual ~EffectFullNameBase() override {}

    EffectStrField str08;
};
static_assert(sizeof(EffectFullNameBase) == 0x10, "EffectFullNameBase size");

struct EffectBase30
{
    virtual ~EffectBase30();

    std::uint8_t unk08[0x8];
};
static_assert(sizeof(EffectBase30) == 0x10, "EffectBase30 size");

struct EffectBase40
{
    virtual ~EffectBase40();

    std::uint8_t unk08[0x8];
};
static_assert(sizeof(EffectBase40) == 0x10, "EffectBase40 size");

struct EffectSub158
{
    ~EffectSub158();

    std::uint8_t unk00[0x10];
};
static_assert(sizeof(EffectSub158) == 0x10, "EffectSub158 size");

struct EffectArrAlloc
{
    ~EffectArrAlloc();
    void FreeData();

    void* data00;
    std::uint64_t cap08;
};
static_assert(sizeof(EffectArrAlloc) == 0x10, "EffectArrAlloc size");

struct EffectArrSize
{
    ~EffectArrSize();

    std::uint32_t size00;
};
static_assert(sizeof(EffectArrSize) == 0x04, "EffectArrSize size");

struct EffectArrField : public EffectArrAlloc
{
    void ClearList()
    {
        if (data00)
        {
            FreeData();
            size10.size00 = 0;
        }
    }

    ~EffectArrField()
    {
        if (data00)
        {
            FreeData();
            size10.size00 = 0;
        }
    }

    EffectArrSize size10;
};
static_assert(sizeof(EffectArrField) == 0x18, "EffectArrField size");

struct EffectCondField
{
    ~EffectCondField();
    void Clear();

    void* head00;
};
static_assert(sizeof(EffectCondField) == 0x08, "EffectCondField size");

class EffectSetting : public EffectFormBase, public EffectFullNameBase, public EffectBase30, public EffectBase40
{
public:
    virtual ~EffectSetting() override;

    std::uint8_t unk50[0x108];
    EffectSub158 sub158;
    EffectArrField list168;
    EffectStrField str180;
    std::uint8_t unk188[0x8];
    EffectCondField cond190;
};
static_assert(sizeof(EffectSetting) == 0x198, "EffectSetting size");
static_assert(offsetof(EffectSetting, sub158) == 0x158, "EffectSetting::sub158 offset");
static_assert(offsetof(EffectSetting, list168) == 0x168, "EffectSetting::list168 offset");
static_assert(offsetof(EffectSetting, str180) == 0x180, "EffectSetting::str180 offset");
static_assert(offsetof(EffectSetting, cond190) == 0x190, "EffectSetting::cond190 offset");
