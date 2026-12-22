// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond3d7f0, Record_d3d7f0, Resource_d3d7f0, first, second, resource, Retain_d3d7f0: GUESS(low)
#pragma once

struct Resource_d3d7f0;

struct Record_d3d7f0
{
    unsigned long long first;
    unsigned long long second;
    Resource_d3d7f0* resource;
};

void Retain_d3d7f0(Resource_d3d7f0* resource);
Record_d3d7f0* Functiond3d7f0(Record_d3d7f0* destination, const Record_d3d7f0* source);
