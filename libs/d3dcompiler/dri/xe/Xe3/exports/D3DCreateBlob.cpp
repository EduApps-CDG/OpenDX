// OpenDX DRI stub generator SHA-256: c441a30630ffc7830dae2248fdbc256f4fc4343a19524aba4d1ebff94bb6f73a
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3 {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe2::D3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3
