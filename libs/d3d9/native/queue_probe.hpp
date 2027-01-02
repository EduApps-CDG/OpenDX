#pragma once
#include "../../opendx/gpu/fence.hpp"
using D3D9ProbeFile = odx::gpu::NativeFile;
inline bool waitD3D9ProbeFence(int fd) { return odx::gpu::waitNativeFence(fd); }
inline void d3d9ProbeFailure(const char* driver, const char* operation, int error) {
    odx::gpu::reportQueueFailure(driver, operation, error);
}
