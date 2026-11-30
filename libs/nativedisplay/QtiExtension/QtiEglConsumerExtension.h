/* Copyright (c) 2023 Qualcomm Innovation Center, Inc. All rights reserved.
 * SPDX-License-Identifier: BSD-3-Clause-Clear
 */
#pragma once

#include <ui/GraphicBuffer.h>

namespace android {

namespace libnativedisplay {

class QtiEglImageExtension {
public:
    QtiEglImageExtension(const sp<GraphicBuffer>& graphicBuffer);
    ~QtiEglImageExtension() = default;

    bool dataSpaceChanged();
    void setDataSpace();

    static bool extensionEnabled();

private:
    static bool mQtiEnableExtn;
    ui::Dataspace mQtiDataSpace = ui::Dataspace::UNKNOWN;
    sp<GraphicBuffer> mQtiGraphicBuffer = nullptr;
};

} // namespace libnativedisplay
} // namespace android
