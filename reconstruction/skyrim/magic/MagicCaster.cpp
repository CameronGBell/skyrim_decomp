// Source exposure: mixed (binary-analysis of the pinned image, community-headers; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; types from MagicCaster.h and the
// bscore headers it includes; tools/check_origin.py finds no body above its 0.75 threshold.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x5c2cc0 MagicCaster::GetCurrentSpellCost
// 0x5caae0 MagicCaster::InterruptCast
// 0x5cef10 MagicCaster::FindPickTarget
// 0x5cdf50 MagicCaster::PlayReleaseSound
// 0x5d03f0 BSPointerHandle<TESObjectREFR>::get
// 0x5ce000 MagicCaster::FindTarget
#include "MagicCaster.h"

Actor* MagicCaster::GetCasterAsActor() const
{
    return nullptr;
}

void MagicCaster::SetCurrentSpellImpl(MagicItem*)
{
}

void MagicCaster::SelectSpellImpl()
{
}

float MagicCaster::GetCurrentSpellCost()
{
    MagicItem* spell = currentSpell;
    if (currentSpellCost == 1.0f && spell) {
        return spell->CalculateCost(GetCasterAsActor());
    }
    return currentSpellCost;
}

void MagicCaster::InterruptCast(bool a_refund)
{
    if (currentSpell) {
        InterruptCastImpl(a_refund);
        sounds[static_cast<std::uint32_t>(MagicSystem::SoundID::kCharge)].Stop();
        sounds[static_cast<std::uint32_t>(MagicSystem::SoundID::kReadyLoop)].Stop();
        sounds[static_cast<std::uint32_t>(MagicSystem::SoundID::kCastLoop)].Stop();
        state = State::kUnk09;
        SpellCast(false, 0, nullptr);
        FinishCast();
    }
}

MagicTarget* MagicCaster::FindPickTarget(NiPoint3& a_targetLocation, TESObjectCELL** a_targetCell, bhkPickData& a_pickData)
{
    MagicItem* spell = currentSpell;
    if (spell) {
        float range = spell->GetRange();
        if (Actor* caster = GetCasterAsActor()) {
            BGSEntryPoint::HandleEntryPoint(BGSEntryPoint::ENTRY_POINTS::kModSpellRange_TargetLoc, caster, spell, &range);
        }
        return ContinueFindPickTarget(spell->GetDelivery() == MagicSystem::Delivery::kTargetActor, range, a_targetLocation, a_targetCell, a_pickData);
    }
    return ContinueFindPickTarget(false, 0.0f, a_targetLocation, a_targetCell, a_pickData);
}

void MagicCaster::PlayReleaseSound(MagicItem* a_item)
{
    Actor* caster = GetCasterAsActor();
    if (a_item && caster && caster->currentProcess) {
        float soundEventMult = 1.0f;
        BGSEntryPoint::HandleEntryPoint(BGSEntryPoint::ENTRY_POINTS::kModSpellCastingSoundEvent, caster, a_item, &soundEventMult);
        if (soundEventMult != 0.0f) {
            if (EffectSetting* effect = a_item->GetAVEffect()) {
                std::int32_t level = AIFormulas::GetSoundLevelValue(effect->data.castingSoundLevel);
                caster->currentProcess->SetActorsDetectionEvent(caster, caster->data.location, level, caster);
                ApplySoundEvent(caster, level);
            }
        }
    }
}

// Resolves a handle to its reference, clearing the handle when the entry no longer matches it.
// NOTE: this clears with a plain zero while the manager's GetHandle stores kNullHandle, as observed.
template <>
bool BSPointerHandle<TESObjectREFR>::get(NiPointer<TESObjectREFR>& a_refOut)
{
    std::uint32_t handle = native_handle;
    if (handle != 0) {
        std::uint32_t index = handle & 0xFFFFF;
        std::uint32_t age = handle & 0x3F00000;
        HandleEntry& entry = g_handleTable[index];
        a_refOut = static_cast<TESObjectREFR*>(entry.ptr);
        std::uint32_t flags = entry.flags;
        if ((flags & (1u << 26)) == 0 || (flags & 0x3F00000) != age || (a_refOut._ptr->GetRefCount() >> 11) != index) {
            native_handle = 0;
            a_refOut = nullptr;
        }
    } else {
        a_refOut = nullptr;
    }
    return a_refOut._ptr != nullptr;
}


class NiNode {
public:
    std::uint8_t unk00[0xA0];
    NiPoint3 location;
};

class bhkPickData {
public:
    bhkPickData() : ray(g_zeroVector19ba670), aabbCache(nullptr), closestRayHitCollector(nullptr), allRayHitCollector(nullptr), allRayHitTempCollector(nullptr), pickFailed(false) {}

    struct Input {
        Input() : enableShapeCollectionFilter(false), filterInfo(0) {}
        alignas(16) float from[4];
        float to[4];
        bool enableShapeCollectionFilter;
        std::uint32_t filterInfo;
    };

    struct CollectorOutput {
        alignas(16) float normal[4];
        float hitFraction;
        std::int32_t extraInfo;
        std::uint32_t shapeKey;
        std::int32_t unk1C;
    };

    struct ShapeOutput {
        ShapeOutput() { Reset(); }
        void Reset() {
            base.hitFraction = 1.0f;
            base.extraInfo = -1;
            base.shapeKey = 0xFFFFFFFF;
            shapeKeyIndex = 0;
            shapeKeys[0] = 0xFFFFFFFF;
        }
        CollectorOutput base;
        std::uint32_t shapeKeys[8];
        std::int32_t shapeKeyIndex;
        std::uint32_t unk44;
        std::uint64_t unk48;
    };

    struct WorldOutput : ShapeOutput {
        WorldOutput() : rootCollidable(nullptr) {}
        const void* rootCollidable;
        std::uint64_t unk58;
    };

    Input rayInput;
    WorldOutput rayOutput;
    __m128 ray;
    void* aabbCache;
    void* closestRayHitCollector;
    void* allRayHitCollector;
    void* allRayHitTempCollector;
    bool pickFailed;
};
static_assert(sizeof(bhkPickData) == 0xD0, "bhkPickData size");

MagicTarget* MagicCaster::FindTarget(float a_range)
{
    NiPoint3 location;
    location.x = 0.0f;
    location.y = 0.0f;
    location.z = 0.0f;
    TESObjectREFR* casterRef = GetCasterObjectReference(nullptr);
    if (!casterRef) {
        casterRef = GetCasterObjectReference(nullptr);
    }
    if (NiNode* node = GetMagicNode()) {
        location.x = node->location.x;
        location.y = node->location.y;
        location.z = node->location.z;
        if (Actor* caster = GetCasterAsActor()) {
            void** vtable = *reinterpret_cast<void***>(caster);
            using Fn = void(*)(Actor*, NiPoint3*);
            reinterpret_cast<Fn>(vtable[0x8B8 / 8])(caster, &location);
        }
    } else if (casterRef) {
        location.x = casterRef->data.location.x;
        location.y = casterRef->data.location.y;
        location.z = casterRef->data.location.z;
    }
    TESObjectCELL* targetCell;
    bhkPickData pickData;
    return ContinueFindPickTarget(true, a_range, location, &targetCell, pickData);
}
