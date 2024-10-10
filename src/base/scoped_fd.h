// Copyright 2024 The ChromiumOS Authors
// Use of this source code is governed by a BSD-style license that can be
// found in the LICENSE file.

#ifndef BASE_SCOPED_FD_
#define BASE_SCOPED_FD_

namespace base {

// ScopedFD is a RAII class that tracks the plane file descriptor mapping
// of a minigbm Buffer Object (BO). Upon destruction it will attempt to
// close the scoped file if the file descriptor is valid.
//
// Notes:
//
// - A valid file descriptor is one with its value being greater than
//   or equal to 0.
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

}  // namespace base

#endif  // BASE_SCOPED_FD_