// OpenDX DRI stub generator SHA-256: b03bdf05bfb95e5314b5109959dc55c9372a35833c75651de15bebc70b679f1d
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::AdaLovelace {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Ampere::D3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::nouveau::AdaLovelace
