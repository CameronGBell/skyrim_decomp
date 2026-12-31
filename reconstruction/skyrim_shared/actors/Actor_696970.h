// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// Actor: GUESS(low) STANDIN; owner inferred from nearby functions
// Function696970, Function722110, Get3D2, Function1544f0, GetBoneFromName, GetPos, g_worldScale696970, Holder696970, Target696970, Bone696970, Names696970, Point3_696970, holderF8, name228, valueA8, x, y, z: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

struct Point3_696970
{
    __m128 quad;
};

struct Bone696970
{
    std::uint8_t unk00[0xA8];
    float        valueA8;  // A8
};

struct Names696970
{
    std::uint8_t unk00[0x228];
    std::uint8_t name228[1];  // 228
};

struct Target696970
{
    virtual ~Target696970();
    virtual void vfunc08();
    virtual void GetPos(Point3_696970& a_out, bool a_flag);
};

struct Holder696970
{
    Target696970* Function722110();
};

class NiAVObject696970
{
public:
    Bone696970* GetBoneFromName(const void* a_name, bool a_flag);
};

Names696970* Function1544f0();
extern const float g_worldScale696970;

class Actor
{
public:
    NiAVObject696970* Get3D2();
    bool              Function696970(float a_height);

    std::uint8_t  unk00[0xF8];
    Holder696970* holderF8;  // F8
};
