#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3dcompiler::i915::SandyBridge {

/** Implements D3DCompile through the shared native operation. */
HRESULT WINAPI D3DCompile(::odx::dri::NativeCall<HRESULT> native, const void * source, unsigned long size, const char * filename, const D3D_SHADER_MACRO * defines, ID3DInclude * includes, const char * entry, const char * target, unsigned int flags, unsigned int effectFlags, ID3DBlob ** code, ID3DBlob ** diagnostics) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method D3DCompile not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (code) *code = nullptr;
    // Clear the unproduced object when the caller supplied storage.
    if (diagnostics) *diagnostics = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3dcompiler::i915::SandyBridge
