// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ShaderReferenceEffect, ShaderReferenceEffect::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// ShaderReferenceEffect::ShaderReferenceEffect, ShaderReferenceEffect::~ShaderReferenceEffect, ShaderReferenceEffectBase, ShaderReferenceEffectBase::ShaderReferenceEffectBase, ShaderReferenceEffectBase::~ShaderReferenceEffectBase, ShaderReferenceEffectStorage, ShaderReferenceEffectStorage::ShaderReferenceEffectStorage, ShaderReferenceEffectStorage::~ShaderReferenceEffectStorage, ShaderReferenceEffectCount, ShaderReferenceEffectCount::ShaderReferenceEffectCount, ShaderReferenceEffectList, ShaderReferenceEffectList::~ShaderReferenceEffectList, baseState, storage, size, data, capacity, entries, first, second, third, fourth, fifth, index, active, elapsed, link0, link1, link2, link3, link4, link5, link6, link7, link8, link9, flags, scale, intensity, phase, context: GUESS(low)
#pragma once

struct ShaderReferenceEffectBase
{
    ShaderReferenceEffectBase();
    virtual ~ShaderReferenceEffectBase();
    char baseState[0x40];
};

struct ShaderReferenceEffectStorage
{
    ShaderReferenceEffectStorage();
    ~ShaderReferenceEffectStorage();
    void* data;
    unsigned capacity;
};

struct ShaderReferenceEffectCount
{
    ShaderReferenceEffectCount();
    unsigned size;
};

// Distinct list types share the same storage layout but have separate cleanup routines.
template <unsigned Index>
struct ShaderReferenceEffectList
{
    ShaderReferenceEffectStorage storage;
    ShaderReferenceEffectCount entries;
    ~ShaderReferenceEffectList();
};

class ShaderReferenceEffect : public ShaderReferenceEffectBase
{
public:
    ShaderReferenceEffect();
    ~ShaderReferenceEffect() override;

    ShaderReferenceEffectList<0> first;
    ShaderReferenceEffectList<1> second;
    ShaderReferenceEffectList<2> third;
    ShaderReferenceEffectList<3> fourth;
    ShaderReferenceEffectList<4> fifth;
    int index;
    bool active;
    float elapsed;
    void* link0;
    void* link1;
    void* link2;
    void* link3;
    void* link4;
    void* link5;
    void* link6;
    void* link7;
    void* link8;
    void* link9;
    unsigned flags;
    float scale;
    float intensity;
    float phase;
    void* context;
};
static_assert(sizeof(ShaderReferenceEffect) == 0x138, "Shader effect size");
