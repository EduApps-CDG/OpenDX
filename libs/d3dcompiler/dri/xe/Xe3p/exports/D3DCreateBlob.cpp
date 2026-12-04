// OpenDX DRI stub generator SHA-256: 345b08925d5b72ce6e59b04a15119764906b75f887fada901c1a0b989ff419fe
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3p {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe3::D3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3p
