// Source exposure: mixed (pinned image listing, RTTI, project headers and Fallout 4 PDB names through the included headers).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext: SYMBOLS(fo4-pdb)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f5df0 Obj1f5df0::Function1f5df0
// Adapted bodies: none
// CI hash: 0x1f5df0 ?Function1f5df0@Obj1f5df0@@SAXXZ
#include "Obj1f5df0.h"

// Each attachment technique has its own persistent registration object.
template <class Technique>
static inline Technique& Instance1f5df0()
{
    static Technique instance;
    return instance;
}

// Register the particle, Havok geometry, named node and multi-technique attachments.
void Obj1f5df0::Function1f5df0()
{
    AutoMemContext context(0x5F);
    auto& particles = Instance1f5df0<BGSParticleArrayAttach>();
    static BSFixedString particleKey(g_particle1f5df0);
    Register1f5df0(particleKey, &particles);
    auto& geometry = Instance1f5df0<BGSHavokGeometryAttach>();
    static BSFixedString geometryKey(g_geometry1f5df0);
    Register1f5df0(geometryKey, &geometry);
    auto& namedNode = Instance1f5df0<BGSNamedNodeAttach>();
    static BSFixedString nodeKey(g_node1f5df0);
    Register1f5df0(nodeKey, &namedNode);
    auto& multi = Instance1f5df0<BGSMultiTechniqueAttach>();
    static BSFixedString multiKey(g_multi1f5df0);
    Register1f5df0(multiKey, &multi);
}
