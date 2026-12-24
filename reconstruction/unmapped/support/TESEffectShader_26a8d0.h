// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESEffectShader, TESEffectShader::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectShaderMemMgr, EffectShaderFormBase, EffectShaderData, EffectShaderTexture, EffectShaderTexturePlain, g_effectShaderMemMgr, g_effectShaderMemState, InitEffectShaderMemMgr, AllocEffectShaderMem, Initialize, formType1A, field94Lo, field94Hi, field9CLo, field9CHi, fieldA4Lo, fieldA4Hi, data20, tex1C0, tex1D0, tex1E0, tex1F0, tex200, field210, field218, unk00, unk08, unk1B, unkAC: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EffectShaderMemMgr;
extern EffectShaderMemMgr g_effectShaderMemMgr;
extern std::uint32_t g_effectShaderMemState;

void InitEffectShaderMemMgr(EffectShaderMemMgr* a_mgr, std::uint32_t* a_state);
void* AllocEffectShaderMem(EffectShaderMemMgr* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);

class EffectShaderFormBase
{
public:
    EffectShaderFormBase();
    virtual ~EffectShaderFormBase();

    static void* operator new(std::size_t a_size)
    {
        if (g_effectShaderMemState != 2u) {
            InitEffectShaderMemMgr(&g_effectShaderMemMgr, &g_effectShaderMemState);
        }
        return AllocEffectShaderMem(&g_effectShaderMemMgr, a_size, 0u, false);
    }

    std::uint8_t unk08[0x12];
    std::uint8_t formType1A;
    std::uint8_t unk1B[0x05];
};
static_assert(offsetof(EffectShaderFormBase, formType1A) == 0x1A, "EffectShaderFormBase::formType1A offset");
static_assert(sizeof(EffectShaderFormBase) == 0x20, "EffectShaderFormBase size");

struct EffectShaderData
{
    EffectShaderData()
        : field94Lo(0u)
        , field94Hi(0u)
        , field9CLo(0u)
        , field9CHi(0u)
        , fieldA4Lo(0u)
        , fieldA4Hi(0u)
    {
        Initialize();
    }

    void Initialize();

    std::uint8_t unk00[0x94];
    std::uint32_t field94Lo;
    std::uint32_t field94Hi;
    std::uint32_t field9CLo;
    std::uint32_t field9CHi;
    std::uint32_t fieldA4Lo;
    std::uint32_t fieldA4Hi;
    std::uint8_t unkAC[0xF4];
};
static_assert(offsetof(EffectShaderData, field94Lo) == 0x94, "EffectShaderData::field94Lo offset");
static_assert(sizeof(EffectShaderData) == 0x1A0, "EffectShaderData size");

struct EffectShaderTexture
{
    EffectShaderTexture();
    ~EffectShaderTexture();

    std::uint8_t unk00[0x10];
};
static_assert(sizeof(EffectShaderTexture) == 0x10, "EffectShaderTexture size");

struct EffectShaderTexturePlain
{
    EffectShaderTexturePlain();

    std::uint8_t unk00[0x10];
};
static_assert(sizeof(EffectShaderTexturePlain) == 0x10, "EffectShaderTexturePlain size");

class TESEffectShader : public EffectShaderFormBase
{
public:
    TESEffectShader()
        : data20()
        , tex1C0()
        , tex1D0()
        , tex1E0()
        , tex1F0()
        , tex200()
        , field210(nullptr)
        , field218(nullptr)
    {
        formType1A = 0x55u;
        data20.Initialize();
    }

    ~TESEffectShader() override;

    TESEffectShader* Create();  // compared: 0x26a8d0

    EffectShaderData data20;
    EffectShaderTexture tex1C0;
    EffectShaderTexture tex1D0;
    EffectShaderTexture tex1E0;
    EffectShaderTexture tex1F0;
    EffectShaderTexturePlain tex200;
    void* field210;
    void* field218;
};
static_assert(offsetof(TESEffectShader, data20) == 0x20, "data20 offset");
static_assert(offsetof(TESEffectShader, tex1C0) == 0x1C0, "tex1C0 offset");
static_assert(offsetof(TESEffectShader, tex200) == 0x200, "tex200 offset");
static_assert(offsetof(TESEffectShader, field210) == 0x210, "field210 offset");
static_assert(sizeof(TESEffectShader) == 0x220, "TESEffectShader size");
