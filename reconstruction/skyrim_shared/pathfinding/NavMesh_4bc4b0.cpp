// Source exposure: mixed (the pinned image listing; the included gamebryo/nimain/NiTransform_3508d0.h and gamebryo/nimain/NiPoint3_2dfa60.h, labelled there).
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// NavMesh: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function4bc4b0: GUESS(low); provisional member name
// 0x4bc4b0 NavMesh::Function4bc4b0
// CI hash: 0x4bc4b0 ?Function4bc4b0@NavMesh@@QEAAXPEAUTransform4bc4b0@@@Z
#include "NavMesh_4bc4b0.h"

#include "FreeFunction_eded80.h"

// Guess: Transform all navigation vertices and refresh dependent data.
void NavMesh::Function4bc4b0(Transform4bc4b0* transform)
{
    if (count) {
        auto* current = vertices;
        auto* end = vertices + count;
        while (current != end) {
            NiPoint3 scaled = {current->x * transform->scale, current->y * transform->scale, current->z * transform->scale};
            TransformPoints_eded80(transform->rotation, transform->translation, 1, &scaled, current);
            ++current;
        }
    }
    data.Update();
}
