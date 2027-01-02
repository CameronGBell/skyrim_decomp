// Source exposure: mixed (the pinned image listing and its reflection data; CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation code through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbf0bb0 Objbf0bb0::Objbf0bb0
// CI hash: 0xbf0bb0 ??0Objbf0bb0@@QEAA@PEAVhkaRagdollInstance@@@Z
// Construct, SetSizeConstructed, Fill, SetSizeFilled, kNoBody, a_elements, a_count, a_array, a_size, a_value, a_ragdoll, i, numBodies, body, bone, parentBody: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/serialize/packfile/binary/hkbinarypackfilewriter.cpp:2133 resembles Construct (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00a60000_o2.cpp:5876 resembles Construct (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "Objbf0bb0.h"

namespace
{
constexpr std::int16_t kNoBody = -1;

// Constructs a number of elements one after the other.
template <class T>
inline void Construct(T* a_elements, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        new (a_elements + i) T;
    }
}

// Makes an array longer; the new elements get their starting values.
template <class T>
// __forceinline: guess: like the filling resize below, which Havok declares so in the merged bshavok/hkReferencedObject_af3a50.h
__forceinline void SetSizeConstructed(hkArray<T>& a_array, std::int32_t a_size)
{
    a_array.reserve(a_size);
    Construct(a_array._data + a_array._size, a_size - a_array._size);
    a_array._size = a_size;
}

// Sets a number of elements to one value.
template <class T>
inline void Fill(T* a_elements, std::int32_t a_count, T a_value)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        a_elements[i] = a_value;
    }
}

// Makes an array longer; the new elements get a_value.
template <class T>
// __forceinline: Havok declares the filling resize of its arrays so, as in the merged bshavok/hkReferencedObject_af3a50.h
__forceinline void SetSizeFilled(hkArray<T>& a_array, std::int32_t a_size, T a_value)
{
    a_array.reserve(a_size);
    Fill(a_array._data + a_array._size, a_size - a_array._size, a_value);
    a_array._size = a_size;
}
}

// Takes hold of the ragdoll, finds for each of its bodies the body above it in the skeleton, and records where the bodies are now.
Objbf0bb0::Objbf0bb0(hkaRagdollInstance* a_ragdoll) :
    ragdoll(a_ragdoll)
{
    a_ragdoll->addReference();

    SetSizeConstructed(settings, 1);
    settings[0] = hkaKeyFrameHierarchyUtilityControlData();

    const std::int32_t numBodies = a_ragdoll->rigidBodies._size;
    if (numBodies != a_ragdoll->skeleton->bones._size) {
        // Some bones have no body, so the next bone above that has one counts as the parent.
        SetSizeFilled(parentBodies, numBodies, kNoBody);
        for (std::int32_t i = 0; i < a_ragdoll->skeleton->bones._size; ++i) {
            const std::int32_t body = a_ragdoll->boneToRigidBodyMap[i];
            if (body >= 0) {
                std::int32_t bone = i;
                std::int32_t parentBody = kNoBody;
                do {
                    bone = a_ragdoll->skeleton->parentIndices[bone];
                    if (bone < 0) {
                        break;
                    }
                    parentBody = a_ragdoll->boneToRigidBodyMap[bone];
                } while (parentBody < 0);
                parentBodies[body] = static_cast<std::int16_t>(parentBody);
            }
        }
    } else {
        SetSizeFilled(parentBodies, numBodies, kNoBody);
        for (std::int32_t i = 0; i < a_ragdoll->skeleton->bones._size; ++i) {
            parentBodies[i] = a_ragdoll->skeleton->parentIndices[i];
        }
    }

    keyframed.numBodies = numBodies;
    keyframed.bodies = a_ragdoll->rigidBodies._data;
    keyframed.parentIndices = parentBodies._data;
    states.setSize(numBodies);
    RecordStates(keyframed, states._data);
}
