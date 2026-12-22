// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TrainingMenu, TrainingMenu::SetSkillXpPercent_1408CEDF0: CRASHLOGGER_PDB(59818@2026.10.24)
// TrainingGfxObjIface, TrainingGfxValue, TrainingSkillMgr, TrainingPlayer, TestTrainingGfxFlag, g_trainingPlayer, g_trainingMethodTrue, g_trainingMethodFalse, IsObject, Invoke, ObjectRelease, GetSkillProgress, obj00, type08, ptr10, num10, unk00, unk44, skills9C0, skillId40, gfxObj78, useAltMethod, isFull: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestTrainingGfxFlag(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1) != 0;
}

struct TrainingGfxValue;

struct TrainingGfxObjIface
{
    void Invoke(void* data, TrainingGfxValue* result, const char* name, const TrainingGfxValue* args, std::size_t numArgs, bool isDisplayObj);
    void ObjectRelease(TrainingGfxValue* val, void* data);
};

struct TrainingGfxValue
{
    explicit TrainingGfxValue(double num) : obj00(nullptr), type08(3), num10(num) {}

    ~TrainingGfxValue()
    {
        if (TestTrainingGfxFlag(type08, 6))
        {
            obj00->ObjectRelease(this, ptr10);
        }
    }

    bool IsObject() const
    {
        return ((type08 & 0x8F) - 6) <= 2;
    }

    void Invoke(const char* name, const TrainingGfxValue* args, std::size_t numArgs) const
    {
        obj00->Invoke(ptr10, nullptr, name, args, numArgs, (type08 & 0x8F) == 8);
    }

    TrainingGfxObjIface* obj00;
    std::uint32_t type08;
    union
    {
        void* ptr10;
        double num10;
    };
};
static_assert(sizeof(TrainingGfxValue) == 0x18, "TrainingGfxValue size");
static_assert(offsetof(TrainingGfxValue, type08) == 0x08, "TrainingGfxValue::type08 offset");
static_assert(offsetof(TrainingGfxValue, num10) == 0x10, "TrainingGfxValue::num10 offset");

struct TrainingSkillMgr
{
    void GetSkillProgress(std::uint32_t skillId, float* outLevel, float* outCurXp, float* outNextXp, float* outUnused);
};

struct TrainingPlayer
{
    void GetSkillProgress(std::uint32_t skillId, float* outLevel, float* outCurXp, float* outNextXp, float* outUnused) const
    {
        skills9C0->GetSkillProgress(skillId, outLevel, outCurXp, outNextXp, outUnused);
    }

    std::uint8_t unk00[0x9C0];
    TrainingSkillMgr* skills9C0;
};
static_assert(offsetof(TrainingPlayer, skills9C0) == 0x9C0, "TrainingPlayer::skills9C0 offset");

extern TrainingPlayer* g_trainingPlayer;
extern const char g_trainingMethodTrue[];
extern const char g_trainingMethodFalse[];

class TrainingMenu
{
public:
    void SetSkillXpPercent_1408CEDF0(bool useAltMethod, bool isFull);

    std::uint8_t unk00[0x40];
    std::uint32_t skillId40;
    std::uint8_t unk44[0x34];
    TrainingGfxValue gfxObj78;
};
static_assert(offsetof(TrainingMenu, skillId40) == 0x40, "TrainingMenu::skillId40 offset");
static_assert(offsetof(TrainingMenu, gfxObj78) == 0x78, "TrainingMenu::gfxObj78 offset");
