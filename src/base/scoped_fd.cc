// Copyright 2024 The ChromiumOS Authors
// Use of this source code is governed by a BSD-style license that can be
// found in the LICENSE file.

#include "scoped_fd.h"

ScopedFD::ScopedFD(int fd) : scoped_fd_(fd) {}

ScopedFD::ScopedFD(ScopedFD&& other) : scoped_fd_(std::move(other.get())) {}

ScopedFD& ScopedFD::operator=(ScopedFD&& other) {
  scoped_fd_ = other.get();
  return *this;
}

ScopedFD::~ScopedFD() {}

int ScopedFD::get() const {
  return scoped_fd_;
}