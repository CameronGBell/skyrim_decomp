// Source exposure: binary-analysis (the pinned image listing).
// Code origin: existing leaf plus original reconstruction of point-radius accessors.
// Adapted bodies: none.
// 0x448e30 BGSAIWorldLocationPointRadius::Slot8
// 0x448e10 BGSAIWorldLocationPointRadius::Function448e10
// 0x448e60 BGSAIWorldLocationPointRadius::Function448e60
// 0x448e90 BGSAIWorldLocationPointRadius::Function448e90
// 0x448ed0 BGSAIWorldLocationPointRadius::Function448ed0
// 0x448ee0 BGSAIWorldLocationPointRadius::Function448ee0
// CI hash: 0x448ee0 ?Function448ee0@BGSAIWorldLocationPointRadius@@SAPEAV1@AEBUPointLocationVec3@@PEAUPointLocationCell@@PEAXMM@Z
// 0x449810 BGSAIWorldLocationPointRadius::Function449810
#include "BGSAIWorldLocationPointRadius.h"

void* BGSAIWorldLocationPointRadius::Slot8() const
{
    return member;
}

float BGSAIWorldLocationPointRadius::Function448e10() const
{
    return field2C;
}

std::uint8_t BGSAIWorldLocationPointRadius::Function448e60() const
{
    return field30;
}

bool BGSAIWorldLocationPointRadius::Function448e90(PointLocationResult* a_out) const
{
    void* space = member ? member : fallbackSpace;
    float px = pos.x;
    float py = pos.y;
    float pz = pos.z;
    a_out->pos.x = px;
    a_out->pos.y = py;
    a_out->pos.z = pz;
    a_out->space = space;
    return space != nullptr;
}

std::uint8_t BGSAIWorldLocationPointRadius::Function448ed0() const
{
    return field31;
}

float BGSAIWorldLocationPointRadius::Function449810() const
{
    return field28;
}

// Allocate and populate a BGSAIWorldLocationPointRadius instance from position, cell, worldspace, and radii.
BGSAIWorldLocationPointRadius* BGSAIWorldLocationPointRadius::Function448ee0(
    const PointLocationVec3& a_pos,
    PointLocationCell* a_cell,
    void* a_worldSpace,
    float a_radius,
    float a_arg5)
{
    BGSAIWorldLocationPointRadius* obj = g_pointRadiusAllocator->Allocate();
    obj->pos.x = a_pos.x;
    obj->pos.y = a_pos.y;
    obj->pos.z = a_pos.z;
    obj->member = a_cell;
    obj->fallbackSpace = a_worldSpace;
    obj->field28 = (g_minPointRadius > a_radius) ? g_minPointRadius : a_radius;
    obj->field30 = 1;
    obj->field2C = a_arg5;
    obj->field31 = (a_radius <= g_minPointRadius) ? 1 : 0;
    if (a_cell) {
        if (!a_worldSpace) {
            a_worldSpace = (a_cell->cellFlags & 1) ? nullptr : a_cell->worldSpace;
        }
        obj->fallbackSpace = a_worldSpace;
        obj->member = (a_cell->cellFlags & 1) ? a_cell : nullptr;
    }
    return obj;
}
