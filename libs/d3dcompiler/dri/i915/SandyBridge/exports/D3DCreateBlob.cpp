#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3dcompiler::i915::SandyBridge {

/** Implements D3DCreateBlob through the shared native operation. */
HRESULT WINAPI D3DCreateBlob(::odx::dri::NativeCall<HRESULT> native, unsigned long size, ID3DBlob ** output) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method D3DCreateBlob not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (output) *output = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3dcompiler::i915::SandyBridge
