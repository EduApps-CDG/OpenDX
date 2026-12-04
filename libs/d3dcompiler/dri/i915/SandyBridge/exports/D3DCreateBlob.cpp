// OpenDX DRI stub generator SHA-256: 1362b971ba1b059d9ae5e68fcb8488ad7166718837c8d5935ad9b1053278d410
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3dcompiler::i915::SandyBridge {

/** Uses the shared native implementation of D3DCreateBlob. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) {
    return ::odx::dri::d3dcompiler::native::nativeD3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::i915::SandyBridge
