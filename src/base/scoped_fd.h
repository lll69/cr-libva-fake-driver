// Copyright 2024 The ChromiumOS Authors
// Use of this source code is governed by a BSD-style license that can be
// found in the LICENSE file.

#include <memory>

class ScopedFD {
 public:
  ScopedFD(int fd);
  ScopedFD(ScopedFD& other);
  ScopedFD& operator=(ScopedFD&& other);
  ~ScopedFD();

  int getFD() const;

 private:
  std::unique_ptr<int> scoped_fd_;
};