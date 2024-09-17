// Copyright 2023 The Chromium Authors
// Use of this source code is governed by a BSD-style license that can be
// found in the LICENSE file.

#include "context_delegate.h"

namespace media::internal {

// A ContextDelegate that doesn't do anything. Intended as a fake
// ContextDelegate for unit testing purposes.
class NoOpContextDelegate : public ContextDelegate {
 public:
  NoOpContextDelegate() = default;
  NoOpContextDelegate(const NoOpContextDelegate&) = delete;
  NoOpContextDelegate& operator=(const NoOpContextDelegate&) = delete;
  ~NoOpContextDelegate() override = default;

  // ContextDelegate implementation.
  void SetRenderTarget(const FakeSurface& surface) override;
  void EnqueueWork(
      const std::vector<const FakeBuffer*>& buffers) override;
  void Run() override;
};

}  // namespace media::internal