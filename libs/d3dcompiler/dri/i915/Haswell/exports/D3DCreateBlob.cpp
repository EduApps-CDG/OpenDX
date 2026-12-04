// OpenDX DRI stub generator SHA-256: 3c53faa102bc69694b4bf92c7f09a931e15759ecc067d3b01d1f2519cf429334
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Haswell {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::i915::IvyBridge::D3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::i915::Haswell
