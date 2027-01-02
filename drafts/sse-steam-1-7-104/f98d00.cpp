// Near miss: 77.78% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the clone-fill body follows the Fallout 4 sibling
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf98d00 NiParticleSystem::CopyMembers
// NiParticleSystem::CopyMembers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_6_f4.cpp:126
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/niparticlesystem.cpp:1591 (same control flow)
// Adapted bodies: NiParticleSystem::CopyMembers, from the cited Fallout 4 sibling
#include "include/f98d00/NiParticleSystem.h"

// Clones particle-system state, modifiers and particle data after the base copy.
void NiParticleSystem::CopyMembers(NiParticleSystem* a_dest, NiCloningProcess& a_cloning)
{
    Calleef04e40(this, a_dest, a_cloning);
    a_dest->isWorldspace = isWorldspace;
    if (isWorldspace) {
        world.NiTransformHelper();
    }
    NiTListItem<NiPointer<NiPSysModifier>>* item = modifierList.head;
    while (item) {
        NiPointer<NiPSysModifier>& element = item->element;
        item = item->next;
        NiPointer<NiPSysModifier> clone(static_cast<NiPSysModifier*>(element.get()->CreateClone(a_cloning)));
        a_dest->modifierList.AddTail(clone);
    }
    a_dest->lastUpdate = lastUpdate;
    a_dest->dynamicBounds = dynamicBounds;
    a_dest->particleData = static_cast<NiParticlesData*>(particleData->CreateClone(a_cloning));
    a_dest->particleData->SetActiveVertexCount(0);
    if (dynamicBounds) {
        NiBound zeroBound;
        zeroBound.center = g_zeroPoint331c458;
        zeroBound.radius = 0.0f;
        a_dest->modelBound.center = zeroBound.center;
        a_dest->modelBound.radius = zeroBound.radius;
    }
}

// RVA 0xf98f50, 127 bytes.
void NiParticleSystem::LoadBinary(NiStream& a_stream)
{
    NiParticles::LoadBinary(a_stream);
    std::uint8_t worldspace;
    StreamRead(a_stream.iStr, &worldspace, 1);
    isWorldspace = worldspace != 0;
    if (worldspace) {
        world.NiTransformHelper();
    }
    a_stream.SkipLinkIDs();
}

// RVA 0xf99260, 89 bytes.
bool NiParticleSystem::RegisterStreamables(NiStream& a_stream)
{
    if (!NiParticles::RegisterStreamables(a_stream)) {
        return false;
    }
    for (NiTListItem<NiPointer<NiPSysModifier>>* item = modifierList.head; item;) {
        NiPointer<NiPSysModifier>& element = item->element;
        item = item->next;
        element.get()->RegisterStreamables(a_stream);
    }
    return true;
}

// RVA 0xf992c0, 193 bytes.
void NiParticleSystem::SaveBinary(NiStream& a_stream)
{
    NiParticles::SaveBinary(a_stream);
    std::uint8_t worldspace = isWorldspace;
    StreamWrite(a_stream.oStr, &worldspace, 1);
    std::uint32_t count = modifierList.allocator.size;
    StreamWrite(a_stream.oStr, &count, 1);
    for (NiTListItem<NiPointer<NiPSysModifier>>* item = modifierList.head; item;) {
        NiPointer<NiPSysModifier>& element = item->element;
        item = item->next;
        a_stream.SaveLinkID(element.get());
    }
}

// RVA 0xf99390, 192 bytes.
bool NiParticleSystem::IsEqual(NiObject* a_object)
{
    if (!NiParticles::IsEqual(a_object)) {
        return false;
    }
    NiParticleSystem* other = static_cast<NiParticleSystem*>(a_object);
    if (isWorldspace != other->isWorldspace) {
        return false;
    }
    if (dynamicBounds != other->dynamicBounds) {
        return false;
    }
    for (NiTListItem<NiPointer<NiPSysModifier>>* item = modifierList.head; item;) {
        NiPointer<NiPSysModifier>& element = item->element;
        item = item->next;
        NiPSysModifier* modifier = element.get();
        if (!modifier->IsEqual(other->GetModifierByName(modifier->name))) {
            return false;
        }
    }
    return true;
}

// RVA 0xf99a30, 96 bytes.
void NiParticleSystem::UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2)
{
    if (TestBit(a_data.flags, 1)) {
        a_data.flags |= 1u << 8;
        return;
    }
    UpdateSystemForPass(a_data);
    BSGeometry::UpdateDownwardPass(a_data, a_arg2);
}

// RVA 0xf99aa0, 109 bytes.
void NiParticleSystem::UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2)
{
    if (TestBit(a_data.flags, 1)) {
        a_data.flags |= 1u << 8;
        return;
    }
    if (TestBit(this->flags, 2)) {
        UpdateSystemForPass(a_data);
    }
    BSGeometry::UpdateSelectedDownwardPass(a_data, a_arg2);
}

// RVA 0xf99ba0, 68 bytes.
void NiParticleSystem::SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid)
{
    a_selectiveUpdate = true;
    a_rigid = false;
    SetBit(flags, kSelectiveUpdate, a_selectiveUpdate);
    SetBit(flags, kSelectiveUpdateTransforms, true);
    SetBit(flags, kSelectiveUpdateController, true);
    SetBit(flags, kSelectiveUpdateRigid, a_rigid);
}

// Not compared: defined so that the compiler emits the vftable and, beside it, the scalar deleting
// destructor compared at RVA 0xf9a140 (67 bytes), which runs the implicit destructor.
NiParticleSystem::NiParticleSystem()
{
}
