// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Character, Character::GetClampedTurnHeadingTowardLookAtTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// CharacterTurnPoint, x, y, z, CharacterTurnProvider, CharacterTurnSource, CharacterTurnKey, CharacterTurnKeyValue, CharacterTurnProvider::Reserved0, CharacterTurnProvider::Reserved1, CharacterTurnProvider::Reserved2, CharacterTurnProvider::Reserved3, CharacterTurnProvider::Reserved4, CharacterTurnProvider::Reserved5, CharacterTurnProvider::Reserved6, CharacterTurnProvider::Reserved7, CharacterTurnProvider::Reserved8, CharacterTurnProvider::Reserved9, CharacterTurnSource::Reserved0, CharacterTurnSource::Reserved1, CharacterTurnSource::Reserved2, CharacterTurnSource::Find, CharacterTurnProvider::Predict, CharacterTurnPoint::CharacterTurnPoint, pi, beforePosition, position, CharacterLookTarget, CharacterCanTurn, CharacterPredictPosition, CharacterHeading, CharacterTurnSpeed, CharacterMovement, CharacterDirectionHeading: GUESS(low)
#pragma once

#include <cstddef>

struct CharacterTurnPoint
{
    float x, y, z;

    CharacterTurnPoint() : x(0.0f), y(0.0f), z(0.0f) {}
};

struct CharacterTurnKey;
extern const CharacterTurnKey CharacterTurnKeyValue;

struct CharacterTurnProvider
{
    virtual void Reserved0();
    virtual void Reserved1();
    virtual void Reserved2();
    virtual void Reserved3();
    virtual void Reserved4();
    virtual void Reserved5();
    virtual void Reserved6();
    virtual void Reserved7();
    virtual void Reserved8();
    virtual void Reserved9();
    virtual bool Predict(float elapsed, CharacterTurnPoint& position, CharacterTurnPoint& direction);
};

struct CharacterTurnSource
{
    virtual void Reserved0();
    virtual void Reserved1();
    virtual void Reserved2();
    virtual CharacterTurnProvider* Find(const CharacterTurnKey& key);
};

class Character
{
public:
    float GetClampedTurnHeadingTowardLookAtTarget(float elapsed, CharacterTurnPoint& result);
    bool CharacterLookTarget(CharacterTurnPoint& target);
    bool CharacterCanTurn();
    void CharacterPredictPosition(float elapsed, CharacterTurnPoint& result);
    float CharacterHeading();
    float CharacterTurnSpeed();
    CharacterTurnSource** CharacterMovement();

    unsigned char beforePosition[0x54];
    CharacterTurnPoint position;
};

static_assert(offsetof(Character, position) == 0x54, "Character position offset");

float CharacterDirectionHeading(const CharacterTurnPoint& direction);
