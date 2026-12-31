// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1555540 Function1555540
// Adapted bodies: none.
#include "FreeFunction_1555540.h"

// Sorts a singly linked list of render passes by projected camera depth using bottom-up merge sort.
void Function1555540(Pass_1555540** a_head, const Camera_1555540* a_camera, bool a_subtractRadius, bool a_reverse)
{
    Pass_1555540* tail = nullptr;
    bool          done = (*a_head == nullptr);
    std::uint32_t runSize = 1;
    const float   camX = a_camera->fwdX7C;
    const float   camY = a_camera->fwdY88;
    const float   camZ = a_camera->fwdZ94;

    while (!done) {
        Pass_1555540*  p = *a_head;
        std::uint32_t  numMerges = 0;
        *a_head = nullptr;
        Pass_1555540** nextSlot = a_head;

        while (p) {
            ++numMerges;
            Pass_1555540* q = p;
            std::uint32_t pSize = 0;
            for (std::uint32_t i = 0; i < runSize; ++i) {
                if (!q) {
                    break;
                }
                q = q->next30;
                ++pSize;
            }

            std::uint32_t qSize = runSize;
            while (pSize > 0 || (qSize > 0 && q)) {
                Pass_1555540* elem;
                if (pSize == 0) {
                    elem = q;
                    q = q->next30;
                    --qSize;
                } else if (qSize == 0 || !q) {
                    elem = p;
                    p = p->next30;
                    --pSize;
                } else {
                    const Geom_1555540* gP = p->geom10;
                    const Geom_1555540* gQ = q->geom10;
                    float               dP = camX * gP->cxE4 + camY * gP->cyE8 + camZ * gP->czEC;
                    float               dQ = camX * gQ->cxE4 + camY * gQ->cyE8 + camZ * gQ->czEC;
                    if (a_subtractRadius) {
                        dP -= gP->radiusF0;
                        dQ -= gQ->radiusF0;
                    }
                    if (a_reverse) {
                        dP = -dP;
                        dQ = -dQ;
                    }
                    const int cmp = (dP == dQ) ? 0 : (dQ > dP ? 1 : -1);
                    if (cmp <= 0) {
                        elem = p;
                        p = p->next30;
                        --pSize;
                    } else {
                        elem = q;
                        q = q->next30;
                        --qSize;
                    }
                }
                *nextSlot = elem;
                nextSlot = &elem->next30;
                tail = elem;
            }
            p = q;
        }

        tail->next30 = nullptr;
        if (numMerges <= 1u) {
            done = true;
        }
        runSize *= 2u;
    }
}
