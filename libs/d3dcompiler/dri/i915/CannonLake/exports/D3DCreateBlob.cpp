// OpenDX DRI stub generator SHA-256: bd6b3e0e8314fd42568716a3a31398ae2cc98c687ee291b3eb21e38b99237451
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::CannonLake {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::i915::Skylake::D3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::i915::CannonLake
