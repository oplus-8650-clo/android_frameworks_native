/* Copyright (c) 2023 Qualcomm Innovation Center, Inc. All rights reserved.
 * SPDX-License-Identifier: BSD-3-Clause-Clear
 */
#pragma once

#include <gui/BufferItem.h>
#include <ui/GraphicBuffer.h>

namespace android {

namespace libnativedisplay {

class QtiImageConsumerExtension {
public:
    QtiImageConsumerExtension();
    ~QtiImageConsumerExtension() = default;

    void updateBufferDataSpace(const sp<GraphicBuffer>& graphicBuffer, BufferItem& item);

private:
    bool mQtiEnableExtn = false;
};

} // namespace libnativedisplay
} // namespace android
