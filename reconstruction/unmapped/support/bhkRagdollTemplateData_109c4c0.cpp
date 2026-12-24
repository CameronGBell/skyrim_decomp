// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x109c4c0 bhkRagdollTemplateData::LoadBinary
// Adapted bodies: none.
#include "bhkRagdollTemplateData_109c4c0.h"

// Read the template properties and type list, then load each constraint using its type.
void bhkRagdollTemplateData::LoadBinary(bhkRagdollStream& stream)
{
    bhkRagdollScope scope;
    LoadBase(stream);
    bhkRagdollReadName(stream, name);
    stream.input->ReadWord(properties[0]);
    stream.input->ReadWord(properties[1]);
    stream.input->ReadWord(properties[2]);
    stream.input->ReadWord(properties[3]);
    stream.input->ReadWord(properties[4]);

    unsigned count = 0;
    stream.input->ReadWord(count);
    constraints.Resize(count, sizeof(bhkRagdollConstraint*));
    types.Resize(count, sizeof(unsigned));
    for (unsigned i = 0; i < count; ++i) {
// NOTE: The loader relies on a complete word read before using the type.
        unsigned type;
        stream.input->ReadWord(type);
        auto* entries = static_cast<unsigned*>(types.data);
        entries[i] = type;
    }

    for (unsigned i = 0; i < count; ++i) {
        switch (types.TypeAt(i)) {
        case 13:
            constraints.ConstraintAt(i) = new bhkRagdollConstraint(bhkRagdollType13);
            break;
        case 7:
            constraints.ConstraintAt(i) = new bhkRagdollConstraint(bhkRagdollType7);
            break;
        case 2:
            constraints.ConstraintAt(i) = new bhkRagdollConstraint(bhkRagdollType2);
            break;
        case 1:
            constraints.ConstraintAt(i) = new bhkRagdollConstraint(bhkRagdollType1);
            break;
        case 0:
            constraints.ConstraintAt(i) = new bhkRagdollConstraint(bhkRagdollType0);
            break;
        }
// NOTE: The loader assumes valid types and successful allocation.
        auto* constraint = constraints.ConstraintAt(i);
        constraint->dispatch->load(constraint, stream);
    }
}
