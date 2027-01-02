#pragma once

/** Owns an open render node or a sync file returned by the kernel. */
namespace odx::gpu {

class NativeFile {
    /** Takes ownership of a descriptor, or records a failed open. */
    public:explicit NativeFile(int descriptor);
    /** Closes the descriptor when it is valid. */
    public:~NativeFile();
    /** Prevents accidental duplicate ownership. */
    public:NativeFile(const NativeFile&) = delete;
    /** Prevents accidental duplicate ownership. */
    public:NativeFile& operator=(const NativeFile&) = delete;
    /** Borrows the owned descriptor for a syscall. */
    public:int get() const;
    private:int descriptor;
};

/** Checks a sync file for successful completion within five seconds. */
bool waitNativeFence(int descriptor);

/** Prints the failing native operation and its error. */
void reportQueueFailure(const char* driver, const char* operation, int error);

} // namespace odx::gpu
