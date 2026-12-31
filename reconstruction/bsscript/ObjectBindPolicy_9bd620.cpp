// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: GameScript::ObjectBindPolicy::ConvertProperties, the two ConvertPropertyFunctor functions and the inline helpers of the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9bd620 GameScript::ObjectBindPolicy::ConvertProperties
// 0x9c0dc0 GameScript::ConvertPropertyFunctor::ConvertSimpleValueToVar
// 0x9c02d0 GameScript::ConvertPropertyFunctor::operator()
// CI hash: 0x9c02d0 ??RConvertPropertyFunctor@GameScript@@QEAA?AW4ForEachResult@BSContainer@@AEBVBSFixedString@@AEBVSimpleValue@BoundScript@BSScript@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14131d7d0.cpp:365
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141310000_f_f4.cpp:354
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14131f870.cpp:898
// Adapted bodies: ObjectBindPolicy::ConvertProperties, ConvertPropertyFunctor::ConvertPropertyFunctor, ConvertPropertyFunctor::operator(), ConvertPropertyFunctor::ConvertSimpleValueToVar, BSTScatterTableBase, SwapValue and BSTSmartPointer, from the sibling files above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// kContext, pobjType, tempProperties, kmergedProperties, kfunctor, kIter, kEnd, eResult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// sobjAttachedToString, propType, pParent, memContext, element, newVar: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// bFound, pTableEnd, kMessageSize, bResult, iValue, sValue, bValue, pHandlePolicy, hObject, findObject, uiTypeID, buffer, sobjString, elements, spArray: GUESS(low)
// pEntry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "ObjectBindPolicy_9bd620.h"

namespace
{
    constexpr std::size_t kMessageSize = 512;
}

// Makes a script value of a saved one. An object handle becomes the instance of the script that the object has, or a new one.
bool GameScript::ConvertPropertyFunctor::ConvertSimpleValueToVar(const BSScript::BoundScript::SimpleValue& arValue, BSScript::ObjectTypeInfo* apObjType, const BSFixedString& arName,
                                                                 bool abArrayElement, BSScript::Variable& arVar)
{
    bool bResult = true;
    switch (arValue.GetType()) {
    case BSScript::TypeInfo::INT: {
        std::int32_t iValue;
        arValue.AsInt(iValue);
        arVar = BSScript::Variable::FromInt(iValue);
        break;
    }
    case BSScript::TypeInfo::FLOAT: {
        float fValue;
        arValue.AsFloat(fValue);
        arVar = BSScript::Variable::FromFloat(fValue);
        break;
    }
    case BSScript::TypeInfo::STRING: {
        BSFixedString sValue;
        arValue.AsString(sValue);
        arVar = BSScript::Variable::FromString(sValue);
        break;
    }
    case BSScript::TypeInfo::BOOL: {
        bool bValue;
        arValue.AsBool(bValue);
        arVar = BSScript::Variable::FromBool(bValue);
        break;
    }
    case BSScript::TypeInfo::OBJECT: {
        BSScript::IObjectHandlePolicy* pHandlePolicy = rVM.GetObjectHandlePolicy();
        VMHandle hObject = pHandlePolicy->EmptyHandle();
        arValue.AsObjectHandle(hObject);
        if (hObject != pHandlePolicy->EmptyHandle()) {
            FindObjectFunctor findObject(apObjType->QName());
            rVM.ForEachBoundObject(hObject, &findObject);
            BSTSmartPointer<BSScript::Object> spObject;
            spObject = findObject.spObject;
            if (!spObject.GetPtr()) {
                VMTypeID uiTypeID = 0;
                if (rVM.GetTypeIDForScriptObject(apObjType->QName(), uiTypeID) && pBindInterface->TypeCanBeBound(apObjType->QName(), hObject)) {
                    if (rVM.CreateObject(apObjType->QName(), spObject)) {
                        rVM.GetObjectBindPolicy()->BindObject(spObject, hObject);
                    } else {
                        bResult = false;
                        BSFixedString sobjAttachedToString;
                        pHandlePolicy->ConvertHandleToString(hCObjHandle, sobjAttachedToString);
                        char buffer[kMessageSize];
                        BSsprintf(buffer, kMessageSize, g_objectNotCreatedFormat198ba10, abArrayElement ? g_elementOfProperty198b9e8 : g_property198ba00, QString(arName),
                                  QString(pObjType->QName()), QString(sobjAttachedToString), QString(apObjType->QName()));
                        rVM.PostError(buffer, BSScript::IVirtualMachine::ERR_ERROR);
                    }
                } else {
                    bResult = false;
                    BSFixedString sobjString;
                    pHandlePolicy->ConvertHandleToString(hObject, sobjString);
                    BSFixedString sobjAttachedToString;
                    pHandlePolicy->ConvertHandleToString(hCObjHandle, sobjAttachedToString);
                    char buffer[kMessageSize];
                    BSsprintf(buffer, kMessageSize, g_wrongObjectFormat198ba80, abArrayElement ? g_elementOfProperty198b9e8 : g_property198ba00, QString(arName),
                              QString(pObjType->QName()), QString(sobjAttachedToString), QString(sobjString));
                    rVM.PostError(buffer, BSScript::IVirtualMachine::ERR_ERROR);
                }
            }
            if (spObject.GetPtr()) {
                arVar = BSScript::Variable::FromObject(spObject);
            } else if (!abArrayElement) {
                ++uiNonConvertedProperties;
            }
        } else {
            arVar = BSScript::Variable(BSScript::TypeInfo(apObjType));
        }
        break;
    }
    }
    return bResult;
}

// Turns one saved property value into a script value of the type that the script gives the property. Counts the values that do not fit that type;
// an array that cannot be created is only reported.
BSContainer::ForEachResult GameScript::ConvertPropertyFunctor::operator()(const BSFixedString& arName, const BSScript::BoundScript::SimpleValue& arValue)
{
    if (arValue.eDiffType != BSScript::BoundScript::DIFF_DELETE) {
        BSScript::PropertyTypeInfo propType = pObjType->GetProperty(arName, true);
        if (propType.GetType().GetRawType() == BSScript::TypeInfo::NONE) {
            BSTSmartPointer<BSScript::ObjectTypeInfo> pParent;
            pParent = pObjType->QParent();
            while (pParent.GetPtr() && propType.GetType().GetRawType() == BSScript::TypeInfo::NONE) {
                propType = pParent->GetProperty(arName, true);
                pParent = pParent->QParent();
            }
        }

        AutoMemContext memContext(MC_VM_OBJECT);
        if (propType.GetType().GetRawType() != BSScript::TypeInfo::NONE) {
            if (propType.GetType().GetRawType() == arValue.eType) {
                if (propType.GetType().IsArray()) {
                    BSScrapArray<BSScript::BoundScript::SimpleValue> elements;
                    arValue.AsArray(elements);
                    BSTSmartPointer<BSScript::Array> spArray;
                    if (rVM.CreateArray(propType.GetType(), elements.QSize(), spArray)) {
                        for (std::uint32_t uiElement = 0; uiElement < elements.QSize(); ++uiElement) {
                            BSScript::Variable element;
                            if (ConvertSimpleValueToVar(elements[uiElement], propType.GetType().GetElementObjectType(), arName, true, element)) {
                                (*spArray.GetPtr())[uiElement] = element;
                            }
                        }
                        BSScript::Variable newVar(propType.GetType());
                        newVar.SetArray(spArray);
                        rTargetMap.SetAt(arName, newVar);
                    } else {
                        BSFixedString sobjAttachedToString;
                        rVM.GetObjectHandlePolicy()->ConvertHandleToString(hCObjHandle, sobjAttachedToString);
                        char buffer[kMessageSize];
                        BSsprintf(buffer, kMessageSize, g_arrayNotCreatedFormat198b8a0, QString(arName), QString(pObjType->QName()), QString(sobjAttachedToString));
                        rVM.PostError(buffer, BSScript::IVirtualMachine::ERR_ERROR);
                    }
                } else {
                    BSScript::Variable newVar;
                    if (ConvertSimpleValueToVar(arValue, propType.GetType().GetObjectType(), arName, false, newVar)) {
                        rTargetMap.SetAt(arName, newVar);
                    }
                }
            } else {
                BSFixedString sobjAttachedToString;
                rVM.GetObjectHandlePolicy()->ConvertHandleToString(hCObjHandle, sobjAttachedToString);
                char buffer[kMessageSize];
                BSsprintf(buffer, kMessageSize, g_wrongTypeFormat198b900, QString(arName), QString(pObjType->QName()), QString(sobjAttachedToString));
                rVM.PostError(buffer, BSScript::IVirtualMachine::ERR_ERROR);
                ++uiNonConvertedProperties;
            }
        } else {
            BSFixedString sobjAttachedToString;
            rVM.GetObjectHandlePolicy()->ConvertHandleToString(hCObjHandle, sobjAttachedToString);
            char buffer[kMessageSize];
            BSsprintf(buffer, kMessageSize, g_noPropertyFormat198b970, QString(arName), QString(pObjType->QName()), QString(sobjAttachedToString));
            rVM.PostError(buffer, BSScript::IVirtualMachine::ERR_WARNING);
            ++uiNonConvertedProperties;
        }
    } else {
        ++uiNonConvertedProperties;
    }
    return BSContainer::Continue;
}

// Fills the properties of a new script with what the data of its object says.
void GameScript::ObjectBindPolicy::ConvertProperties(std::uint64_t auiCObjTarget, const BSScript::MergedBoundScript& akMergedScript,
                                                     BSTScrapHashMap<BSFixedString, BSScript::Variable>& arkProperties, std::uint32_t& aruiNonConvertedProperties) const
{
    AutoMemContext kContext(MC_VM_OBJECT);
    BSTSmartPointer<BSScript::ObjectTypeInfo> pobjType;
    if ((akMergedScript.pkChildScript || akMergedScript.pkParentScript) && pVM->GetScriptObjectType(akMergedScript.GetType(), pobjType) && pobjType.GetPtr()) {
        BSTScrapHashMap<BSFixedString, BSScript::Variable> tempProperties(akMergedScript.GetPropertyCount());
        BSTScrapHashMap<BSFixedString, BSScript::BoundScript::SimpleValue> kmergedProperties;
        akMergedScript.GetProperties(kmergedProperties);

        ConvertPropertyFunctor kfunctor(auiCObjTarget, pobjType, *pVM, pBindInterface, tempProperties);
        kmergedProperties.ForEach(kfunctor);

        arkProperties.Swap(tempProperties);
        aruiNonConvertedProperties = kfunctor.uiNonConvertedProperties;
    } else {
        arkProperties.Clear();
        aruiNonConvertedProperties = 0;
    }
}
