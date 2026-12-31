// Source exposure: mixed (the pinned image listing, community declarations, a Fallout 4 sibling name through the caller and the sources named in the included headers).
// Code origin: InitializeModel is an original reconstruction from the pinned image listing. Its visitors use the shared scene walk and array allocator.
// InitializeModel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name only, from the caller's declaration in BSTerrainEffect_4b76f0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b7ee0 BSTerrainEffect::InitializeModel
// 0x4b8120 TraverseScenegraphGeometries<CollectTerrainBones>
// 0x4b8340 TraverseScenegraphGeometries<SetTerrainPhysics>
// CI hash: 0x4b7ee0 ?InitializeModel@BSTerrainEffect@@QEAA_NPEBD@Z
// CI hash: 0x4b8120 ??$TraverseScenegraphGeometries@UCollectTerrainBones@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUCollectTerrainBones@@@Z
// CI hash: 0x4b8340 ??$TraverseScenegraphGeometries@USetTerrainPhysics@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUSetTerrainPhysics@@@Z
// Adapted bodies: CollectTerrainBones::Append in the header follows the Add routines in bscore/BSScrapArray.h and bscore/BSTArray_3aa130.h.
// GetModifier, a_system, a_name, item, element, modifier, particles, system, update, skin, data, count, items, current, parent: GUESS(low)
// RequestModel2: CRASHLOGGER_PDB(59818@2026.10.24); the overload for a path, as in bssystem/ArgsType.h
// RequestModelByID, ReadModel, a_entry, a_source, status, result, source, handle, fileID, loaded, cloning, visitor: GUESS(low)
#include "BSTerrainEffect_4b7ee0.h"

// Find the modifier whose interned name matches the requested name.
static inline NiPSysModifier* GetModifier(const NiParticleSystem* a_system, const BSFixedString& a_name)
{
    auto* item = a_system->modifierList.head;
    while (item) {
        const NiPointer<NiPSysModifier>& element = item->element;
        item = item->next;
        NiPSysModifier* modifier = element.get();
        if (modifier && modifier->name.value == a_name.value) {
            return modifier;
        }
    }
    return nullptr;
}

// Collect every bone of a multi-bone skin, or the parent of its only bone.
inline BSVisitControl CollectTerrainBones::operator()(BSGeometry* a_geometry)
{
    NiSkinInstance* skin = a_geometry->skinInstance;
    if (skin) {
        NiSkinData* data = skin->skinData;
        if (data) {
            const std::uint32_t count = data->bones;
            NiAVObject** items = skin->bones;
            if (count > 1) {
                bones.Reserve(bones.capacity() + count);
                for (std::uint32_t i = 0; i < count; ++i) {
                    NiAVObject* current = items[i];
                    Append(bones, current);
                }
            } else if (count == 1) {
                NiNode* parent = items[0]->parent;
                if (parent) {
                    Append(parents, parent);
                }
            }
        }
    }
    return BSVisitControl::kContinue;
}

template BSVisitControl TraverseScenegraphGeometries<CollectTerrainBones>(NiAVObject*, CollectTerrainBones&);

// Give each particle system's Havok update modifier a handler for the effect's world.
inline BSVisitControl SetTerrainPhysics::operator()(BSGeometry* a_geometry)
{
    NiParticles* particles = a_geometry->AsParticlesGeom();
    if (particles && particles->GetRTTI() == &NiRTTI_NiParticleSystem) {
        auto* system = static_cast<NiParticleSystem*>(particles);
        NiPSysModifier* modifier = GetModifier(system, kHavokUpdateModifierName);
        if (modifier && modifier->GetRTTI() == &NiRTTI_BSPSysHavokUpdateModifier) {
            auto* update = static_cast<BSPSysHavokUpdateModifier*>(modifier);
            update->SetCollisionObjectHandler(new PhysicsWorldHandler(world, filter));
        }
    }
    return BSVisitControl::kContinue;
}

template BSVisitControl TraverseScenegraphGeometries<SetTerrainPhysics>(NiAVObject*, SetTerrainPhysics&);

// Look up an existing model by its resource ID and request it through the handle.
static inline std::int32_t RequestModelByID(const BSResource::ID& a_id, ModelHandle& a_handle, BSModelDB::ArgsType&& a_args)
{
    auto* owner = static_cast<ModelDatabase428a80<Traits20b450>*>(Global219dee8::unk);
    return static_cast<std::int32_t>(BSResource::RequestEntry(
        &owner->database, nullptr, a_id, &a_handle, false, &a_args, BSResource::Function20b970));
}

// Copy the entry's ID and replace the caller's model only if the data is available.
static inline void ReadModel(const ModelEntry& a_entry, BSResource::ID& a_id, NiPointer<NiAVObject>& a_source)
{
    a_id.dir = a_entry.id.dir;
    const std::uint64_t fileID = a_entry.id.FileKey();
    a_id.file = static_cast<std::uint32_t>(fileID);
    a_id.ext = static_cast<std::uint32_t>(fileID >> 32);

    const auto& loaded = a_entry.data;
    if (loaded) {
        a_source = loaded;
    }
}

// NOTE: original reads the model ID before checking the request status.
// ModelHandle starts with a null entry (bssystem/ModelHandle_5e0220.h).
// RequestEntry leaves it unchanged on a miss, so a missing ID would cause
// a null dereference. Whether a caller can supply a missing ID is unknown.
// Clone the requested model and collect the bones the terrain effect will adjust.
bool BSTerrainEffect::InitializeModel(const char* a_path)
{
    bool result = false;
    NiPointer<NiAVObject> source;
    ModelHandle handle;
    const std::int32_t status = a_path ?
        RequestModel2(a_path, handle, BSModelDB::ArgsType()) :
        RequestModelByID(modelID, handle, BSModelDB::ArgsType());

    ReadModel(*handle.entry, modelID, source);
    if (status == 0 && source.get()) {
        NiCloningProcess cloning;
        model = static_cast<NiAVObject*>(source->NiObject::Clone(cloning));
        if (model) {
            result = true;
            CollectTerrainBones visitor{ terrainAdjustments, dynamicAdjustments };
            TraverseScenegraphGeometries(model.get(), visitor);
        }
    }
    return result;
}
