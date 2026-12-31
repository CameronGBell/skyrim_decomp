// Source exposure: mixed (the pinned image listing; the public sibling decompilation; the included gamebryo/niparticle/NiPSysEmitter_fa03b0.h, labelled there).
// Code origin: BSStripPSysData_fbdb20::UpdatePoints is adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BSStripPSysData_fbdb20::UpdatePoints, from src/f4staging/f4blk_141c70000_d_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp (0x141c7d930) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c70000_d_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:10
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xfbdb20 BSStripPSysData_fbdb20::UpdatePoints
// CI hash: 0xfbdb20 ?UpdatePoints@BSStripPSysData_fbdb20@@QEAAXGMPEAUNiPoint3@@PEAUNiColorA@@@Z
#include "BSStripPSysData_fbdb20.h"

// guess: advances the particle's strip by adding or moving its newest point while the particle is alive, then retires or shortens points older than the point age.
void BSStripPSysData_fbdb20::UpdatePoints(std::uint16_t ausParticle, float afTime, NiPoint3* apPositions, NiColorA* apColors)
{
    StripData& strip = pStripList[ausParticle];
    StripPoint* points = strip.points;
    const NiParticleInfo& particle = particleInfo[ausParticle];
    if (particle.age <= particle.lifespan) {
        if ((afTime - strip.lastTime > g_number18d56d0 || strip.count < 2) && strip.count < usMaxPointCount - 1) {
            strip.lastTime = afTime;
        } else {
            strip.end = strip.Wrap(strip.end - 1);
            --strip.count;
        }
        // The newest point's vertices are built again from the particle's position; an empty strip starts at slot 0.
        {
            const NiPoint3* pprevDir[3] = { nullptr, nullptr, nullptr };
            int last = strip.Wrap(strip.end - 1);
            if (strip.count > 0) {
                if (strip.count > 1) {
                    const StripPoint& before = points[strip.Wrap(last - 1)];
                    pprevDir[0] = &before.direction;
                    pprevDir[1] = &before.normals[0];
                    pprevDir[2] = &before.normals[1];
                }
                PackParticleStripUtil_GetVerts_fbe3d0(pprevDir, &points[last].position, &apPositions[ausParticle], points[last].size * points[last].radius,
                                                      points[last].vertices, points[last].normals, points[last].direction);
                for (int i = 4; i < 8; ++i) {
                    points[last].vertices[i] = points[last].vertices[i - 4];
                }
            } else {
                pStripList[ausParticle].first = 0;
            }
        }
        // A further point is added at the end of the strip.
        {
            int index = strip.end;
            const NiPoint3* pprevDir[3];
            if (strip.count > 0) {
                const StripPoint& before = points[strip.Wrap(index - 1)];
                pprevDir[0] = &before.direction;
                pprevDir[1] = &before.normals[0];
                pprevDir[2] = &before.normals[1];
            } else {
                pprevDir[0] = 0;
                pprevDir[1] = 0;
                pprevDir[2] = 0;
            }
            StripPoint& p = points[index];
            p.time = afTime;
            p.position = apPositions[ausParticle];
            p.size = sizes[ausParticle];
            p.radius = radii[ausParticle];
            if (apColors) {
                p.color = apColors[ausParticle];
            }
            StripPoint& current = strip.points[index];
            PackParticleStripUtil_GetVerts_fbe3d0(pprevDir, &current.position, 0, current.size * current.radius, current.vertices, current.normals,
                                                  current.direction);
            ++strip.count;
            strip.end = strip.Wrap(strip.end + 1);
            if (strip.peakCount < strip.count) {
                ++strip.peakCount;
            }
        }
    }
    int i = strip.first;
    while (i != strip.end) {
        const float maxAge = fPointAge;
        if (!(afTime - points[i].time > maxAge)) {
            break;
        }
        if (strip.count < 2) {
            strip.RemoveFirst();
            i = strip.first;
        } else {
            const int capacity = strip.capacity;
            const int nextIndex = StripData::WrapIndex(i + 1, capacity);
            const float nextTime = points[nextIndex].time;
            if (afTime - nextTime > maxAge) {
                strip.first = StripData::WrapIndex(strip.first + 1, capacity);
                --strip.count;
                i = strip.first;
            } else {
                float interval = (nextTime - points[i].time);
                float elapsed = (afTime - maxAge - points[i].time);
                float t = elapsed / interval;
                StripPoint& point = points[i];
                const StripPoint& next = points[nextIndex];
                for (std::uint32_t j = 0; j < 4; ++j) {
                    point.vertices[j] = point.vertices[j + 4] + (next.vertices[j] - point.vertices[j + 4]) * t;
                }
                i = nextIndex;
            }
        }
    }
}
