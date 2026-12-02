#pragma once

#include <cstdint>

/** Distinguishes a usable queue, a failed operation and an unsupported adapter. */
enum class D3D9QueueProbeResult : int {
    completed = 0,
    failed = 1,
    unsupported = 2,
};

/** Owns an open render node or a sync file returned by the kernel. */
class D3D9ProbeFile {
    /** Takes ownership of a descriptor, or records a failed open. */
    public:explicit D3D9ProbeFile(int descriptor);
    /** Closes the descriptor when it is valid. */
    public:~D3D9ProbeFile();
    /** Prevents accidental duplicate ownership. */
    public:D3D9ProbeFile(const D3D9ProbeFile&) = delete;
    /** Prevents accidental duplicate ownership. */
    public:D3D9ProbeFile& operator=(const D3D9ProbeFile&) = delete;
    /** Borrows the owned descriptor for a syscall. */
    public:int get() const;
    private:int descriptor;
};

/** Checks a sync file for successful completion within five seconds. */
bool waitD3D9ProbeFence(int descriptor);

/** Prints the failing native operation and returns the probe's failure result. */
D3D9QueueProbeResult d3d9ProbeFailure(const char* driver, const char* operation, int error);

/** Submits a fixed PM4 NOP to a Navi 23 graphics queue and checks its fence. */
D3D9QueueProbeResult probeD3D9Amdgpu(int fd, uint16_t device);

/** Submits a Turing GPFIFO NOP on a Nouveau graphics channel and checks its fence. */
D3D9QueueProbeResult probeD3D9Nouveau(int fd);
