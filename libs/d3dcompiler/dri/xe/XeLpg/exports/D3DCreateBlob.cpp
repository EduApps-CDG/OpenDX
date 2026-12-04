// OpenDX DRI stub generator SHA-256: dccddf47ccf677d8149b5433ddb9726e0e77c15131608489b66c125633f19a2e
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeLpg {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpc::D3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::xe::XeLpg
