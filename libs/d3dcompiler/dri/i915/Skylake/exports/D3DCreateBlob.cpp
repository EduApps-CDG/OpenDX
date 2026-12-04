// OpenDX DRI stub generator SHA-256: 16f54a220ac1e189f52ea8d137edd830dd74ef62413efdd3c359922e3b8bd967
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Skylake {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::i915::Broadwell::D3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::i915::Skylake
