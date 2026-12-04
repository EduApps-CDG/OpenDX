#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3dcompiler::i915::SandyBridge {

/** Implements ID3D10Blob::GetBufferSize through the shared native operation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::odx::dri::NativeCall<unsigned long> native) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method ID3D10Blob::GetBufferSize not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3dcompiler::i915::SandyBridge
