// Source exposure: mixed (community declarations, CrashLogger PDB names, sibling-build symbol names and sibling sources through bhkRigidBody_10572a0.h, labelled there; the pinned image listing).
// Code origin: adapted from the accepted version 100 loader and checked against the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x105a9b0 bhkRigidBodyCinfoBefore77::Load
// CI hash: 0x105a9b0 ?Load@bhkRigidBodyCinfoBefore77@@QEAAIAEAVNiStream@@@Z
// Adapted bodies: bhkRigidBodyCinfoBefore77::Load follows bhkRigidBodyCinfoUpto100::Load in bhkRigidBodyCinfoUpto100_105b160.cpp for the shared fields.
// a_stream, start, gapByte, gapWord: GUESS(low)
#include "bhkRigidBodyCinfoBefore77_105a9b0.h"

// Older records store pointers as four bytes and omit the time factor and rolling friction.
// Return the amount consumed, including the gaps in the file.
std::uint32_t bhkRigidBodyCinfoBefore77::Load(NiStream& a_stream)
{
    const std::uint32_t start = a_stream.iStr->tell();
    std::uint8_t  gapByte;
    std::uint32_t gapWord;

    // what every world object keeps
    a_stream.iStr->ReadValue(collisionFilterInfo);
    ReadPointer(a_stream, shape);
    a_stream.iStr->ReadValue(unk10);
    a_stream.iStr->ReadValue(gapByte);
    a_stream.iStr->ReadValue(gapByte);
    a_stream.iStr->ReadValue(gapByte);
    // the reader leaves the array alone; its accepted declaration has a placeholder type for it
    Function105ba80(a_stream, properties);

    // what every entity adds
    // NOTE: original reads the delay directly after the response type and the gap of one byte after it, although
    // bhkRigidBody_10572a0.h declares the gap before the delay; the body's own delay below is read the same way
    a_stream.iStr->ReadValue(responseType);
    a_stream.iStr->ReadValue(contactPointCallbackDelay);
    a_stream.iStr->ReadValue(gapByte);
    a_stream.iStr->ReadValue(gapWord);

    // the rigid body's own data
    a_stream.iStr->ReadValue(bodyFilterInfo);
    ReadPointer(a_stream, bodyShape);
    ReadPointer(a_stream, localFrame);
    a_stream.iStr->ReadValue(bodyResponseType);
    a_stream.iStr->ReadValue(bodyContactCallbackDelay);
    a_stream.iStr->ReadValue(gapByte);
    a_stream.iStr->ReadValue(position);
    a_stream.iStr->ReadValue(rotation);
    a_stream.iStr->ReadValue(linearVelocity);
    a_stream.iStr->ReadValue(angularVelocity);
    a_stream.iStr->ReadValue(inertiaLocal);
    a_stream.iStr->ReadValue(centerOfMass);
    a_stream.iStr->ReadValue(mass);
    a_stream.iStr->ReadValue(linearDamping);
    a_stream.iStr->ReadValue(angularDamping);
    a_stream.iStr->ReadValue(gravityFactor);
    a_stream.iStr->ReadValue(friction);
    a_stream.iStr->ReadValue(restitution);
    a_stream.iStr->ReadValue(maxLinearVelocity);
    a_stream.iStr->ReadValue(maxAngularVelocity);
    a_stream.iStr->ReadValue(allowedPenetrationDepth);
    a_stream.iStr->ReadValue(motionType);
    a_stream.iStr->ReadValue(enableDeactivation);
    a_stream.iStr->ReadValue(solverSetting);
    a_stream.iStr->ReadValue(collisionQuality);
    a_stream.iStr->ReadValue(autoRemoveLevel);
    a_stream.iStr->ReadValue(responseModifierFlags);
    a_stream.iStr->ReadValue(numShapeKeysInContactPointProperties);
    a_stream.iStr->ReadValue(forceCollideOntoPpu);
    a_stream.iStr->ReadValue(gapWord);

    return a_stream.iStr->tell() - start;
}
