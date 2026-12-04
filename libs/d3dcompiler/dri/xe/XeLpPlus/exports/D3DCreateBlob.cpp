// OpenDX DRI stub generator SHA-256: 4eef528a64fb45e707f058e984a8a213ab79ca062d6b85a413c155e8de935392
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeLpPlus {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::xe::Gen12::D3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::xe::XeLpPlus
