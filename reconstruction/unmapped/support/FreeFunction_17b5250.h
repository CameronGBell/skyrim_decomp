// Source exposure: mixed (the pinned image listing, its RTTI and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, its RTTI and the named records.
// SPDX-License-Identifier: CC0-1.0
// hkgpMesh::IConvexOverlap, IConvexOverlapImpl: EXE_RTTI
// hkgpMesh::IConvexOverlap::~IConvexOverlap, IConvexOverlapImpl::~IConvexOverlapImpl, IConvexOverlapImpl::Func2, IConvexOverlapImpl::vfunc_2: CRASHLOGGER_PDB(59818@2026.10.24)
// hkgpMesh::IConvexOverlap::Func2, hkgpMesh::IConvexOverlap::vfunc_2, g_obj17b5250, Function17b5250: GUESS(low)
#pragma once

namespace hkgpMesh
{
class IConvexOverlap
{
public:
    virtual ~IConvexOverlap() {}
    virtual void Func2(void* a_arg) = 0;
    virtual bool vfunc_2(float a_value) = 0;
};
}

struct IConvexOverlapImpl : public hkgpMesh::IConvexOverlap
{
public:
    ~IConvexOverlapImpl() override {}
    void Func2(void* a_arg) override;
    bool vfunc_2(float a_value) override;
};

void Function17b5250();

extern IConvexOverlapImpl g_obj17b5250;
