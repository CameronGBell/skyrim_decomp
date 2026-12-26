// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the request classes, the texts and the containers are those of the included headers.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1376c50 DescribedRequest1376c50<Reply1376c50>::DescribedRequest1376c50
// CI hash: 0x1376c50 ??0?$DescribedRequest1376c50@UReply1376c50@@@@QEAA@AEBURequestDescription1376c50@@$$QEAU?$RequestCallback@UReply1376c50@@@@@Z
// 0x1377020 DescribedRequest1376c50<Reply1377020>::DescribedRequest1376c50
// CI hash: 0x1377020 ??0?$DescribedRequest1376c50@UReply1377020@@@@QEAA@AEBURequestDescription1376c50@@$$QEAU?$RequestCallback@UReply1377020@@@@@Z
#include "DescribedRequest1376c50.h"

// Makes the request for the address and method of the description, then adds its headers and the names in its four lists.
template <class Reply>
DescribedRequest1376c50<Reply>::DescribedRequest1376c50(const RequestDescription1376c50& a_description, RequestCallback<Reply>&& a_callback) :
    WebRequest<Reply>(a_description.host, a_description.port, a_description.path, a_description.method, false,
        a_description.HasHiddenFields(), true, static_cast<RequestCallback<Reply>&&>(a_callback))
{
    this->AddHeaders(a_description.headers);
    for (FieldNameList<10>::Reader reader(a_description.hiddenRequestValues); reader.IsValid(); reader.Next()) {
        this->HideRequestFieldValue(reader.field->text);
    }
    for (FieldNameList<10>::Reader reader(a_description.hiddenRequestLists); reader.IsValid(); reader.Next()) {
        this->HideRequestFieldList(reader.field->text);
    }
    for (FieldNameList<10>::Reader reader(a_description.hiddenResponseValues); reader.IsValid(); reader.Next()) {
        this->HideResponseFieldValue(reader.field->text);
    }
    for (FieldNameList<10>::Reader reader(a_description.hiddenResponseLists); reader.IsValid(); reader.Next()) {
        this->HideResponseFieldList(reader.field->text);
    }
}

template DescribedRequest1376c50<Reply1376c50>::DescribedRequest1376c50(const RequestDescription1376c50&, RequestCallback<Reply1376c50>&&);
template DescribedRequest1376c50<Reply1377020>::DescribedRequest1376c50(const RequestDescription1376c50&, RequestCallback<Reply1377020>&&);
