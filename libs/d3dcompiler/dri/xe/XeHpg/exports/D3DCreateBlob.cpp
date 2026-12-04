// OpenDX DRI stub generator SHA-256: a44a91768c41fa5da79d20e651661a29f6e9c2f7186bbe3d655215fd0d9b75c1
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeHpg {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeLpPlus::D3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::xe::XeHpg
