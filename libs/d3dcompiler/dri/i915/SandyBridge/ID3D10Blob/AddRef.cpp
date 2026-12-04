#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3dcompiler::i915::SandyBridge {

/** Implements ID3D10Blob::AddRef through the shared native operation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::odx::dri::NativeCall<unsigned long> native) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method ID3D10Blob::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3dcompiler::i915::SandyBridge
