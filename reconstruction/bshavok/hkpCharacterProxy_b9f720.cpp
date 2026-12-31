// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; older versions of this function in the FNV and FO3 siblings, read while drafting; through hkpCdBody_b3fce0.h and hkpPairCollisionFilter_b70cc0.h, the sources named there).
// Code origin: the pinned image listing, with UpdateManifold and the array helpers adapted from older versions in the FNV and FO3 siblings.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xb9f720 hkpCharacterProxy::UpdateManifold
// CI hash: 0xb9f720 ?UpdateManifold@hkpCharacterProxy@@QEAAXAEBVhkpAllCdPointCollector@@0AEAV?$hkArray_b9f720@UhkpRootCdPoint_b9f720@@@@AEAV?$hkArray_b9f720@PEAVhkpRigidBody@@@@AEAV?$hkArray_b9f720@PEAVhkpPhantom@@@@UhkBool@@@Z
// UpdateManifold: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted alongside the f3_decomp version
// hkLocalArray, Clear, RemoveAt, PushBack, SetSize: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the names and what each does, the bodies are fitted to this build
// Adapted bodies: UpdateManifold takes the same steps as the two older versions below; the hkLocalArray constructor and destructor, Clear, RemoveAt, PushBack, SetSize, CopyWords and ConstructCopies follow their helpers.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/utilities/charactercontrol/characterproxy/hkpcharacterproxy.cpp:1771 (UpdateManifold of an earlier game, read while drafting; its array helpers start at line 1631; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_o2.cpp:13608 (UpdateManifold of an earlier game, read while drafting, with its array helpers from line 13799; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141520000_8_o2.cpp:213 resembles GetStackAllocator (reported by the origin check and read only after the match; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkArrayBase.h:33 resembles hkArrayBase::operator[] (reported by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:7050 resembles hkArrayBase::operator[] (reported by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1415e6240.cpp:9 resembles hkArrayBase::operator[] (reported by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
// ConstructCopies, localMemory: GUESS(low)
#include "hkpCharacterProxy_b9f720.h"

// Brings the contact manifold up to date with the points of the last two collision queries, and tells the listeners which contacts came and went.
void hkpCharacterProxy::UpdateManifold(const hkpAllCdPointCollector& a_startPoints, const hkpAllCdPointCollector& a_castPoints, hkArray_b9f720<hkpRootCdPoint_b9f720>& a_manifold,
    hkArray_b9f720<hkpRigidBody*>& a_bodies, hkArray_b9f720<hkpPhantom*>& a_phantoms, hkBool a_multithreaded)
{
    if (!a_multithreaded) {
        for (std::int32_t i = 0; i < a_bodies._size; i++) {
            a_bodies[i]->RemoveEntityListener(this);
        }
        for (std::int32_t i = 0; i < a_phantoms._size; i++) {
            a_phantoms[i]->RemovePhantomListener(this);
        }
        a_bodies.Clear();
        a_phantoms.Clear();
    }

    float              minDistance = kNoDistance;
    const std::int32_t numPoints = a_startPoints.hits._size;

    hkLocalArray<hkpRootCdPoint_b9f720> points(numPoints);
    points.SetSize(numPoints);
    for (std::int32_t i = 0; i < points._size; i++) {
        hkpRootCdPoint_b9f720& start = points[i];
        start = a_startPoints.hits[i];
        if (start.GetDistance() < minDistance) {
            minDistance = start.GetDistance();
        }
    }

    // Each old contact takes the closest new point, or ends when there is none.
    for (std::int32_t i = a_manifold._size - 1; i >= 0; i--) {
        hkpRootCdPoint_b9f720& contact = a_manifold[i];
        std::int32_t           best = -1;
        float                  bestDifference = kMaxMatchDifference;
        for (std::int32_t j = 0; j < points._size; j++) {
            const float difference = GetContactDifference(points[j], contact);
            if (difference < bestDifference) {
                bestDifference = difference;
                best = j;
            }
        }
        if (best >= 0) {
            hkpRootCdPoint_b9f720& point = points[best];
            if (point.rootCollidableB != contact.rootCollidableB) {
                ContactPointRemoved(contact);
                ContactPointAdded(point);
            }
            contact = point;
            points.RemoveAt(best);
        } else {
            ContactPointRemoved(a_manifold[i]);
            a_manifold.RemoveAt(i);
        }
    }

    // Of the points that are left, only the closest to the character is used.
    for (std::int32_t i = 0; i < points._size; i++) {
        const hkpRootCdPoint_b9f720& point = points[i];
        if (point.GetDistance() == minDistance) {
            const std::int32_t index = FindClosestContact(point, a_manifold);
            if (index >= 0) {
                hkpRootCdPoint_b9f720& contact = a_manifold[index];
                if (points[i].rootCollidableB != contact.rootCollidableB) {
                    ContactPointRemoved(contact);
                    ContactPointAdded(point);
                }
                contact = points[i];
            } else {
                a_manifold.PushBack(points[i]);
                ContactPointAdded(points[i]);
            }
        }
    }

    // The first contact on the way of the character.
    if (a_castPoints.hits._size > 0) {
        const hkpRootCdPoint_b9f720& point = a_castPoints.hits[0];
        const std::int32_t           index = FindClosestContact(point, a_manifold);
        if (index == -1) {
            a_manifold.PushBack(point);
            ContactPointAdded(point);
        }
    }

    // Contacts that are almost the same are kept once.
    for (std::int32_t i = a_manifold._size - 1; i > 0; i--) {
        for (std::int32_t j = i - 1; j >= 0; j--) {
            if (GetContactDifference(a_manifold[i], a_manifold[j]) < kMaxDuplicateDifference) {
                ContactPointRemoved(a_manifold[i]);
                a_manifold.RemoveAt(i);
                break;
            }
        }
    }

    if (!a_multithreaded) {
        for (std::int32_t i = 0; i < a_manifold._size; i++) {
            AddListeners(this, *a_manifold[i].rootCollidableB, a_bodies, a_phantoms);
        }
    }
}
