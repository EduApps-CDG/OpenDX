#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3dcompiler::i915::SandyBridge {

/** Implements ID3D10Blob::GetBufferPointer through the shared native operation. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::odx::dri::NativeCall<void *> native) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method ID3D10Blob::GetBufferPointer not implemented\n", stderr);
    return nullptr;
}

} // namespace odx::dri::d3dcompiler::i915::SandyBridge
