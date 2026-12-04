#include "../opendx/gpu/dri.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "dri/dispatch.hpp"
#endif
#include <d3dcompiler.h>
#include <vkd3d_shader.h>

#include <algorithm>
#include <atomic>
#include <cstring>
#include <memory>
#include <new>
#include <vector>

namespace {

constexpr IID unknownIid{0, 0, 0, {0xc0, 0, 0, 0, 0, 0, 0, 0x46}};
constexpr IID blobIid{0x8ba5fb08, 0x5195, 0x40e2, {0xac, 0x58, 0x0d, 0x98, 0x9c, 0x3a, 0x01, 0x02}};

/** Compares GUID fields without comparing ABI padding. */
bool matches(REFIID requested, const IID& candidate) {
    return requested && requested->Data1 == candidate.Data1 && requested->Data2 == candidate.Data2 &&
           requested->Data3 == candidate.Data3 &&
           std::equal(requested->Data4, requested->Data4 + 8, candidate.Data4);
}

class Blob final : public ID3DBlob {
#ifdef OPENDX_NATIVE_DRI
    private:odx::dri::d3dcompiler::generic::ID3D10BlobContract* const driOperations =
        &odx::dri::d3dcompiler::Dispatch<ID3D10Blob>::get();
#endif

    /** Creates an uninitialized byte buffer with one reference. */
    public:explicit Blob(SIZE_T bytes) : data(new unsigned char[bytes]), bytes(bytes) {}

#include "dri/generic/native/Blob.inc"

    /** Exposes only IUnknown and ID3DBlob, retaining the new reference on success. */
    public:HRESULT WINAPI QueryInterface(REFIID iid, void** output) override {
        return ODX_DRI_CALL(*driOperations, QueryInterface, iid, output);
    }

    /** Increments the count atomically because blobs can cross compiler threads. */
    public:ULONG WINAPI AddRef() override {
        return ODX_DRI_CALL(*driOperations, AddRef);
    }

    /** Drops the reference and frees the blob on the final release. */
    public:ULONG WINAPI Release() override {
        return ODX_DRI_CALL(*driOperations, Release);
    }

    /** Borrows the memory owned by this blob. */
    public:LPVOID WINAPI GetBufferPointer() override {
        return ODX_DRI_CALL(*driOperations, GetBufferPointer);
    }

    /** Gives the number of bytes in the buffer. */
    public:SIZE_T WINAPI GetBufferSize() override {
        return ODX_DRI_CALL(*driOperations, GetBufferSize);
    }

    private:std::unique_ptr<unsigned char[]> data;
    private:SIZE_T bytes;
    private:std::atomic<ULONG> references{1};
};

/** Copies compiler-owned bytes into storage suitable for returning to the caller. */
HRESULT copyBlob(const void* bytes, size_t count, ID3DBlob** output) {
    const auto result = D3DCreateBlob(count, output);
    // Empty blobs have no bytes to copy.
    if (SUCCEEDED(result) && count) std::memcpy((*output)->GetBufferPointer(), bytes, count);
    return result;
}

/** Routes HLSL include resolution through the optional application callback. */
int openInclude(const char* path, bool local, const char* parent, void* context, vkd3d_shader_code* output) {
    // A null D3DCompile include handler forbids implicit filesystem access.
    if (!context) return VKD3D_ERROR;
    auto& handler = *static_cast<ID3DInclude*>(context);
    UINT bytes = 0;
    const void* data = nullptr;
    const auto result = handler.Open(local ? D3D_INCLUDE_LOCAL : D3D_INCLUDE_SYSTEM, path, parent, &data, &bytes);
    // Release is reserved for successful opens.
    if (FAILED(result)) return VKD3D_ERROR;
    *output = {data, bytes};
    return VKD3D_OK;
}

/** Returns compiler include contents to the application once parsing is complete. */
void closeInclude(const vkd3d_shader_code* code, void* context) {
    static_cast<ID3DInclude*>(context)->Close(code->code);
}

} // namespace

/** Allocates an independent COM blob for either shader bytecode or diagnostic text. */
#include "dri/generic/native/D3DCreateBlob.inc"

extern "C" HRESULT WINAPI D3DCreateBlob(SIZE_T size, ID3DBlob** output) {
    return ODX_DRI_EXPORT(d3dcompiler, D3DCreateBlob, size, output);
}

/** Compiles SM4/SM5 HLSL to DXBC using the standalone shader compiler. */
#include "dri/generic/native/D3DCompile.inc"

extern "C" HRESULT WINAPI D3DCompile(const void* source, SIZE_T size, LPCSTR filename,
                                     const D3D_SHADER_MACRO* defines, ID3DInclude* includes,
                                     LPCSTR entry, LPCSTR target, UINT flags, UINT effectFlags,
                                     ID3DBlob** code, ID3DBlob** diagnostics) {
    return ODX_DRI_EXPORT(d3dcompiler, D3DCompile, source, size, filename, defines, includes, entry, target, flags, effectFlags, code, diagnostics);
}
