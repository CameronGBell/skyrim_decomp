// Source exposure: binary-analysis (the pinned image listing).
// Code origin: existing leaf plus original reconstruction of point-radius accessors.
// Adapted bodies: none.
// BGSAIWorldLocationPointRadius: EXE_RTTI
// Slot8, PointLocationVec3, PointLocationResult, PointRadiusAllocator, PointLocationCell, g_pointRadiusAllocator, g_minPointRadius, pos, x, y, z, pad14, member, fallbackSpace, field28, field2C, field30, field31, cellFlags, worldSpace, unknown00, unknown41, Function448e10, Function448e60, Function448e90, Function448ed0, Function448ee0, Function449810: GUESS(low)
#pragma once
#include <cstdint>

struct PointLocationVec3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct PointLocationResult
{
    PointLocationVec3 pos;  // 00
    std::uint32_t unk0C;  // 0C
    void* space;  // 10
};

struct PointLocationCell
{
    std::uint8_t unknown00[0x40];  // 00
    std::uint8_t cellFlags;        // 40
    std::uint8_t unknown41[0xE7];  // 41
    void* worldSpace;              // 128
};

class BGSAIWorldLocationPointRadius;

struct PointRadiusAllocator
{
    virtual ~PointRadiusAllocator();
    virtual BGSAIWorldLocationPointRadius* Allocate();  // 01
};

extern PointRadiusAllocator* g_pointRadiusAllocator;
extern const float g_minPointRadius;

class BGSAIWorldLocationPointRadius
{
public:
    virtual void* Slot8() const;
    float Function448e10() const;
    std::uint8_t Function448e60() const;
    bool Function448e90(PointLocationResult* a_out) const;
    std::uint8_t Function448ed0() const;
    static BGSAIWorldLocationPointRadius* Function448ee0(
        const PointLocationVec3& a_pos,
        PointLocationCell* a_cell,
        void* a_worldSpace,
        float a_radius,
        float a_arg5);
    float Function449810() const;

    PointLocationVec3 pos;  // 08
    std::uint32_t pad14;  // 14
    void* member;  // 18
    void* fallbackSpace;  // 20
    float field28;  // 28
    float field2C;  // 2C
    std::uint8_t field30;  // 30
    std::uint8_t field31;  // 31
};
