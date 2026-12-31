// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator, RefrInteraction: EXE_RTTI STANDIN; partial
// MountInteractionFactory: GUESS(low) STANDIN
// g_object20b7158, T: GUESS(low)
#pragma once

class RefrInteraction
{
public:
    enum INTERACT_METHOD : int;
};

template <class T>
struct IBSTCreator
{
    virtual ~IBSTCreator() {}  // 00
};

// AutoRegisterFactory: EXE_RTTI
template <class Creator, class Manager>
class AutoRegisterFactory : public Creator
{
public:
    AutoRegisterFactory();
};

// BSTDerivedCreator, MountInteraction, BSTCreateFactoryManager, INTERACT_METHOD: EXE_RTTI
class MountInteraction;
template <class Derived, class Base>
struct BSTDerivedCreator : IBSTCreator<Base> {};
template <class Key, class Product, int Count>
class BSTCreateFactoryManager;

using InteractionManager = BSTCreateFactoryManager<RefrInteraction::INTERACT_METHOD, RefrInteraction, 1>;
// AutoRegisterCreator: EXE_RTTI
template <class Derived, class Manager>
struct AutoRegisterCreator : AutoRegisterFactory<BSTDerivedCreator<Derived, RefrInteraction>, Manager> {};

using MountInteractionFactory = AutoRegisterCreator<MountInteraction, InteractionManager>;
extern MountInteractionFactory g_object20b7158;
