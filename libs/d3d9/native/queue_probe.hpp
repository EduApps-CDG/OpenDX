#pragma once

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

/** Prints the failing native operation and its error. */
void d3d9ProbeFailure(const char* driver, const char* operation, int error);
