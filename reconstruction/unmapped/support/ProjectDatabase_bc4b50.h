// Source exposure: mixed (pinned image listing and repository declarations with the sources credited in the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ProjectDatabase, ProjectBase, ProjectReferences, ProjectReference, ProjectHandle, ProjectObject, ProjectEntry, ProjectIndex, ProjectList, ProjectName, value, retained, primary, secondary, auxiliary, current, extra: GUESS(low) STANDIN; inferred from field accesses and calls.
// Adapted bodies: none
#pragma once

#include "bscore/BSTArray_3def40.h"

struct ProjectObject
{
    void RemoveReference();    // 0xaa2770
};

struct ProjectReference
{
    ~ProjectReference()
    {
        if (value) {
            value->RemoveReference();
        }
        value = nullptr;
    }
    ProjectObject* value;
};

struct ProjectEntry;
struct ProjectName
{
    ~ProjectName();  // 0xbc6300
    const char* value;
};

template<int Kind>
struct ProjectList
{
    ~ProjectList();
    ProjectEntry* data;
    unsigned capacity;
    unsigned char unk0C[4];
    unsigned size;
};

template<int Kind>
struct ProjectIndex
{
    ~ProjectIndex();
    unsigned char unk00[0x20];
    ProjectEntry* entries;
};

struct ProjectBase
{
    virtual ~ProjectBase();  // 0xc3c300
    unsigned short size;
    short references;
};

struct ProjectReferences : ProjectBase
{
    ~ProjectReferences() override {}
    unsigned char unk10[0x18];
};

class ProjectDatabase : public ProjectReferences
{
public:
    ~ProjectDatabase() override;

    ProjectList<0> objects;      // 28
    ProjectList<1> records;      // 40
    ProjectList<2> properties;   // 58
    unsigned char unk70[8];
    ProjectIndex<0> first;       // 78
    unsigned char unkA0[8];
    ProjectIndex<0> second;      // A8
    ProjectList<3> names;        // D0
    ProjectList<4> entries;      // E8
    unsigned char unk100[8];
    ProjectIndex<1> lookup;      // 108
    BSTArray<ProjectEntry*> extra; // 130
    ProjectName name;            // 148
    ProjectReference primary;    // 150
    ProjectReference secondary;  // 158
    ProjectObject* retained;     // 160
    unsigned char unk168[8];
    ProjectReference auxiliary;  // 170
    ProjectReference current;    // 178
};
static_assert(offsetof(ProjectDatabase, retained) == 0x160, "retained object offset");
