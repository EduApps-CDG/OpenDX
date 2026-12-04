#include "compiler.hpp"

namespace odx::dri::d3dcompiler::native {

/** Copies compiler-owned bytes into storage suitable for returning to the caller. */
HRESULT copyBlob(const void* bytes, size_t count, ID3DBlob** output) {
    const auto result = D3DCreateBlob(count, output);
    // Empty blobs have no bytes to copy.
    if (SUCCEEDED(result) && count) std::memcpy((*output)->GetBufferPointer(), bytes, count);
    return result;
}

} // namespace odx::dri::d3dcompiler::native
