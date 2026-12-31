// Source exposure: mixed (community declarations, CrashLogger PDB names, sibling-build symbol names and sibling sources through bhkRigidBody_10572a0.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form, one ReadValue call for each field, follows hkWheelConstraintCinfo::LoadBinary (reconstruction/bshavok/hkWheelConstraintCinfo_10bb2b0.cpp)
// SPDX-License-Identifier: CC0-1.0
// 0x105b160 bhkRigidBodyCinfoUpto100::Load
// CI hash: 0x105b160 ?Load@bhkRigidBodyCinfoUpto100@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "bhkRigidBodyCinfoUpto100_105b160.h"

// Reads the record field by field. The file holds it as the 32-bit games laid it out in memory: pointers take four
// bytes, and the gaps between the fields are stored as well and are read past here.
void bhkRigidBodyCinfoUpto100::Load(NiStream& a_stream)
{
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
    a_stream.iStr->ReadValue(timeFactor);
    a_stream.iStr->ReadValue(gravityFactor);
    a_stream.iStr->ReadValue(friction);
    a_stream.iStr->ReadValue(rollingFrictionMultiplier);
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

    // the gap that fills the record up to a multiple of sixteen bytes
    a_stream.iStr->ReadValue(gapWord);
    a_stream.iStr->ReadValue(gapWord);
    a_stream.iStr->ReadValue(gapWord);
}
