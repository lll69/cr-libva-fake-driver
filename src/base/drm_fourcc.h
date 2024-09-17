// Copyright 2024 The ChromiumOS Authors
// Use of this source code is governed by a BSD-style license that can be
// found in the LICENSE file.

#define fourcc_code(a, b, c, d)                                                \
  ((uint32_t)(a) | ((uint32_t)(b) << 8) | ((uint32_t)(c) << 16) |              \
   ((uint32_t)(d) << 24))

#define DRM_FORMAT_NV12                                                        \
  fourcc_code('N', 'V', '1', '2') /* 2x2 subsampled Cr:Cb plane */
#define DRM_FORMAT_P010                                                        \
  fourcc_code('P', '0', '1',                                                   \
              '0') /* 2x2 subsampled Cr:Cb plane 10 bits per channel */
