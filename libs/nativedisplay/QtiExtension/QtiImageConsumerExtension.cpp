/* Copyright (c) 2023 Qualcomm Innovation Center, Inc. All rights reserved.
 * SPDX-License-Indentifier: BSD-3-Clause-Clear
 */
#include "QtiImageConsumerExtension.h"

#include <android-base/properties.h>
#include <dlfcn.h>
#include <log/log.h>

namespace android::libnativedisplay {

QtiImageConsumerExtension::QtiImageConsumerExtension() {
#ifdef QTI_DISPLAY_EXTENSION
    mQtiEnableExtn = true;
#endif

}

void QtiImageConsumerExtension::updateBufferDataSpace(
        const sp<GraphicBuffer>& graphicBuffer, BufferItem& item) {
    if (!mQtiEnableExtn || !graphicBuffer) {
        return;
    }

    ui::Dataspace qtiDataspace = ui::Dataspace::UNKNOWN;
    if (graphicBuffer->qtiGetDataspace(&qtiDataspace) == 0) {
        if (qtiDataspace != ui::Dataspace::UNKNOWN) {
            item.mDataSpace = static_cast<android_dataspace>(qtiDataspace);
        }
    }
}

} //namespace android::libnativedisplay
