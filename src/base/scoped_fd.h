// Copyright 2024 The ChromiumOS Authors
// Use of this source code is governed by a BSD-style license that can be
// found in the LICENSE file.

#ifndef BASE_SCOPED_FD_
#define BASE_SCOPED_FD_

#include <memory>

class ScopedFD {
 public:
  explicit ScopedFD(int fd);
  ScopedFD(ScopedFD&& other);
  ScopedFD& operator=(ScopedFD&& other);
  ~ScopedFD();

  int get() const;

 private:
  int scoped_fd_;
};

#endif  // BASE_SCOPED_FD_