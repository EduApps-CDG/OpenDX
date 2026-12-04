// OpenDX DRI stub generator SHA-256: 9c8ddf40dc780f0e02c806f21bdb4aaf6c21d052c77d67a5be21efe4c8683d62
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe2 {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeLpg::D3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::xe::Xe2
