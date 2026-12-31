// Source exposure: mixed (pinned image, community and sibling declarations through hkpCdBody_b3fce0.h).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb7e370 ContactManager_b7e370::SetProperties
// CI hash: 0xb7e370 ?SetProperties@ContactManager_b7e370@@QEBAPEBUBody_b7e370@@PEBVhkpCdBody@@0HPEAUContactProperties_b7e370@@@Z
// ContactManager_b7e370, ContactProperties_b7e370, Body_b7e370, KeyCounts_b7e370: GUESS(low) STANDIN
// SetProperties, friction, restitution, flags, first, second, bodyA, bodyB, counts, StoreFriction, CopyKeys, a_body, a_count, a_keys, a_left, a_right, a_capacity, a_properties, owner, root, countA, countB, keys, secondKeys, shapeA, shapeB, i, kNoKey, kScale: GUESS(low)
// hkpCdBody, hkpCollidable: from hkpCdBody_b3fce0.h, labelled there
#include "ContactManager_b7e370.h"

// Combine the materials and write the two chains of shape keys after the contact properties.
const Body_b7e370* ContactManager_b7e370::SetProperties(const hkpCdBody* a_left, const hkpCdBody* a_right,
    int a_capacity, ContactProperties_b7e370* a_properties) const
{
    constexpr float kScale = 128.0f;
    const auto* first = bodyA;
    const auto* second = bodyB;
    StoreFriction(a_properties->friction, std::sqrt(second->friction * first->friction));
    a_properties->restitution = static_cast<int>(std::sqrt(second->restitution * first->restitution) * kScale);
    a_properties->flags = 0;

    const auto* root = static_cast<const hkpCollidable*>(a_left->GetRoot());
    const auto* owner = reinterpret_cast<const Body_b7e370*>(reinterpret_cast<const char*>(root) + root->ownerOffset);
    int countA = counts->first;
    int countB = counts->second;
    if (countA + countB) {
        const hkpCdBody* shapeA;
        const hkpCdBody* shapeB;
        if (owner == first) {
            shapeA = a_left;
            shapeB = a_right;
        } else {
            shapeA = a_right;
            shapeB = a_left;
            owner = second;
        }
        countA = countA < a_capacity ? countA : a_capacity;
        a_capacity -= countA;
        countB = countB < a_capacity ? countB : a_capacity;
        auto* keys = reinterpret_cast<std::uint32_t*>(a_properties + 1);
        auto* secondKeys = keys + countA;
        CopyKeys(shapeA, countA, keys);
        CopyKeys(shapeB, countB, secondKeys);
    }
    return owner;
}
