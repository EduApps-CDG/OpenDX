// OpenDX DRI stub generator SHA-256: 51dc6bfdbc70ac1c5c536b3fd97fa1bffd9dea94d5cb0315b92efb3238523f5b
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Ampere {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Turing::D3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::nouveau::Ampere
