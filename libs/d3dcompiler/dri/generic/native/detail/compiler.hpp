#pragma once

#include "../../../../../opendx/gpu/dri.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif
#include <d3dcompiler.h>
#include <vkd3d_shader.h>

#include <algorithm>
#include <atomic>
#include <cstring>
#include <memory>
#include <new>
#include <vector>

#pragma GCC visibility push(hidden)
namespace odx::dri::d3dcompiler::native {

constexpr IID unknownIid{0, 0, 0, {0xc0, 0, 0, 0, 0, 0, 0, 0x46}};
constexpr IID blobIid{0x8ba5fb08, 0x5195, 0x40e2, {0xac, 0x58, 0x0d, 0x98, 0x9c, 0x3a, 0x01, 0x02}};

/** Compares GUID fields without comparing ABI padding. */
bool matches(REFIID requested, const IID& candidate);

class Blob final : public ID3DBlob {
    friend class Access;

#ifdef OPENDX_NATIVE_DRI
    private:odx::dri::d3dcompiler::generic::ID3D10BlobContract* const driOperations =
        &odx::dri::d3dcompiler::Dispatch<ID3D10Blob>::get();
#endif

    /** Creates an uninitialized byte buffer with one reference. */
    public:explicit Blob(SIZE_T bytes);

    /** Implements QueryInterface on the original native object state. */
    private:HRESULT nativeQueryInterface(REFIID iid, void** output);

    /** Implements AddRef on the original native object state. */
    private:ULONG nativeAddRef();

    /** Implements Release on the original native object state. */
    private:ULONG nativeRelease();

    /** Implements GetBufferPointer on the original native object state. */
    private:LPVOID nativeGetBufferPointer();

    /** Implements GetBufferSize on the original native object state. */
    private:SIZE_T nativeGetBufferSize();

    /** Exposes only IUnknown and ID3DBlob, retaining the new reference on success. */
    public:HRESULT WINAPI QueryInterface(REFIID iid, void** output) override;

    /** Increments the count atomically because blobs can cross compiler threads. */
    public:ULONG WINAPI AddRef() override;

    /** Drops the reference and frees the blob on the final release. */
    public:ULONG WINAPI Release() override;

    /** Borrows the memory owned by this blob. */
    public:LPVOID WINAPI GetBufferPointer() override;

    /** Gives the number of bytes in the buffer. */
    public:SIZE_T WINAPI GetBufferSize() override;

    private:std::unique_ptr<unsigned char[]> data;
    private:SIZE_T bytes;
    private:std::atomic<ULONG> references{1};
};

/** Copies compiler-owned bytes into storage suitable for returning to the caller. */
HRESULT copyBlob(const void* bytes, size_t count, ID3DBlob** output);

/** Routes HLSL include resolution through the optional application callback. */
int openInclude(const char* path, bool local, const char* parent, void* context, vkd3d_shader_code* output);

/** Returns compiler include contents to the application once parsing is complete. */
void closeInclude(const vkd3d_shader_code* code, void* context);

} // namespace odx::dri::d3dcompiler::native
#pragma GCC visibility pop
