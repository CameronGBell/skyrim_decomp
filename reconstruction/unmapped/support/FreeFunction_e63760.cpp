// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe63760 Functione63760
// Adapted bodies: none
#include "FreeFunction_e63760.h"

#include <cmath>

// Recursively subdivides a quadratic Bezier curve until flatness is within tolerance, then appends the endpoint vertex.
void Functione63760(Tessellator_e63760* a_self, float a_x1, float a_y1, float a_x2, float a_y2, float a_x3, float a_y3)
{
    const float x12 = (a_x1 + a_x2) * 0.5f;
    const float y12 = (a_y1 + a_y2) * 0.5f;
    const float x23 = (a_x2 + a_x3) * 0.5f;
    const float y23 = (a_y2 + a_y3) * 0.5f;

    const float dx = a_x3 - a_x1;
    const float dy = a_y3 - a_y1;
    const float d = static_cast<float>(std::fabs(static_cast<double>((a_x2 - a_x3) * dy - (a_y2 - a_y3) * dx)));

    if (d > 1e-4f) {
        if (d * d <= (dx * dx + dy * dy) * a_self->toleranceSq) {
            a_self->vertices.PushBack(Vertex_e63760{ a_x3, a_y3 });
            ++a_self->currentPath->numVertices;
            return;
        }
        const float x123 = (x12 + x23) * 0.5f;
        const float y123 = (y12 + y23) * 0.5f;
        Functione63760(a_self, a_x1, a_y1, x12, y12, x123, y123);
        Functione63760(a_self, x123, y123, x23, y23, a_x3, a_y3);
        return;
    }

    a_self->vertices.PushBack(Vertex_e63760{ a_x3, a_y3 });
    ++a_self->currentPath->numVertices;
}
