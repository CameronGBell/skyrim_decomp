// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the comparison structure follows the FNV sibling and the accepted 0xf81c20
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: NiMorphData::MorphTarget::IsEqual, from the accepted 0xf81c20
// 0xf81680 NiMorphData::IsEqual
#include "NiMorphData.h"

// Names are shared strings, so equal names have equal pointers.
bool NiMorphData::MorphTarget::IsEqual(const MorphTarget& a_other, std::uint32_t a_vertexCount) const
{
    for (std::uint32_t i = 0; i < a_vertexCount; ++i) {
        const NiPoint3 otherVertex = a_other.m_aTargetVerts[i];
        const NiPoint3 ownVertex = m_aTargetVerts[i];
        if (ownVertex != otherVertex) {
            return false;
        }
    }
    if (m_kName != a_other.m_kName) {
        return false;
    }
    return true;
}

// Compares the base object, the morph layout and every target.
bool NiMorphData::IsEqual(NiObject* a_object)
{
    if (!NiObject::IsEqual(a_object)) {
        return false;
    }
    NiMorphData* other = static_cast<NiMorphData*>(a_object);
    if (m_uiNumTargets != other->m_uiNumTargets) {
        return false;
    }
    if (m_uiNumVertsPerTarget != other->m_uiNumVertsPerTarget) {
        return false;
    }
    if (m_bRelativeTargets != other->m_bRelativeTargets) {
        return false;
    }
    for (std::uint32_t i = 0; i < m_uiNumTargets; ++i) {
        MorphTarget* pOtherTarget = other->GetTarget(i);
        MorphTarget* pThisTarget = GetTarget(i);
        if (!pThisTarget->IsEqual(*pOtherTarget, m_uiNumVertsPerTarget)) {
            return false;
        }
    }
    return true;
}
