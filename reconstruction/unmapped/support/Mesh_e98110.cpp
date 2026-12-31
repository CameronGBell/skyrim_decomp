// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// 0xe98110 Mesh_e98110::Build
// CI hash: 0xe98110 ?Build@Mesh_e98110@@QEAAXAEAUSource@1@PEBUStyle@1@_KMII@Z
// Adapted bodies: none
#include "Mesh_e98110.h"

// Copy the points, emit each polygon's triangles and sort the mesh if any style was marked.
void Mesh_e98110::Build(Source& source, const Style* styles, std::size_t count, float scale, unsigned flags, unsigned mode)
{
    constexpr int kMarked = 0x40000000;
    Reset();
    this->mode = mode;
    this->styles = styles;
    styleCount = count;
    if (styles && !count) {
        this->styles = nullptr;
    }
    hasMarkedStyle = false;
    for (unsigned i = 0; i < static_cast<unsigned>(source.points.count); ++i) {
        AddPoint(source.points[i]);
    }
    const int limit = this->styles ? static_cast<int>(styleCount) : 0;
    for (unsigned i = 0; i < static_cast<unsigned>(source.polygons.count); ++i) {
        // The source indexes styles from one. The original checks only the upper bound.
        int style = source.polygons[i].style - 1;
        if (style < limit && this->styles[style].enabled) {
            style |= kMarked;
            hasMarkedStyle = true;
        }
        source.Select(i);
        const unsigned count = static_cast<unsigned>(source.triangles.count);
        for (unsigned j = 0; j < count; ++j) {
            const Triangle& triangle = source.triangles[j];
            Emit(triangle.firstIndex, triangle.secondIndex, triangle.thirdIndex, style);
        }
    }
    Process(scale, flags);
    if (hasMarkedStyle) {
        Sort();
    }
}
