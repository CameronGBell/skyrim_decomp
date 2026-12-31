// Source exposure: mixed (community declarations, sibling game-code and 2013 map names through bscore/BSTArray_ce0a20.h; the pinned image listing and its exception data).
// Code origin: original reconstruction from the pinned image listing; uses BSTArray from bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff6f10 Functionff6f10
// Adapted bodies: none
#include "FreeFunction_ff6f10.h"

// Appends a control point to the spline array, adding reflected or duplicated handles at 4-point boundaries.
void Functionff6f10(Spline_ff6f10* a_self, const Point3_ff6f10& a_point)
{
    switch (a_self->mode) {
    case 0: {
        a_self->points.PushPoint_8cef80(a_point);
        const std::uint32_t count = a_self->points.QSize();
        if ((count & 3) == 0) {
            a_self->points.PushPoint_8cef80(a_point);
            const Point3_ff6f10& prev = a_self->points[count - 2];
            const Point3_ff6f10& last = a_self->points[count - 1];
            const float          lx = last.x;
            const float          ly = last.y;
            const float          lz = last.z;
            const float          dz = prev.z - lz;
            const float          dy = prev.y - ly;
            const float          rz = lz - dz;
            const float          ry = ly - dy;
            const float          dx = prev.x - lx;
            const float          rx = lx - dx;
            std::uint32_t        idx;
            {
                const BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> allocator(&a_self->points);
                idx = a_self->points.AddUninitialized(allocator, a_self->points.QAllocSize(), sizeof(Point3_ff6f10));
            }
            if (idx != BSTArrayBase::kNoIndex) {
                const std::size_t slot = idx;
                Point3_ff6f10&    dst = static_cast<Point3_ff6f10*>(a_self->points.QBuffer())[slot];
                dst.x = rx;
                dst.z = rz;
                dst.y = ry;
            }
        }
        break;
    }
    case 1: {
        a_self->points.PushPoint_8cef80(a_point);
        const std::uint32_t count = a_self->points.QSize();
        if ((count & 3) == 0) {
            a_self->points.PushPoint_8cef80(a_point);
            const Point3_ff6f10& prev = a_self->points[count - 2];
            const float          px = prev.x;
            const float          py = prev.y;
            const float          pz = prev.z;
            std::uint32_t        idx;
            {
                const BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> allocator(&a_self->points);
                idx = a_self->points.AddUninitialized(allocator, a_self->points.QAllocSize(), sizeof(Point3_ff6f10));
            }
            if (idx != BSTArrayBase::kNoIndex) {
                const std::size_t slot = idx;
                Point3_ff6f10&    dst = static_cast<Point3_ff6f10*>(a_self->points.QBuffer())[slot];
                dst.x = px;
                dst.z = pz;
                dst.y = py;
            }
        }
        break;
    }
    case 2:
        a_self->points.PushPoint_8cef80(a_point);
        break;
    default:
        a_self->points.PushPoint_8cef80(a_point);
        break;
    }
}
