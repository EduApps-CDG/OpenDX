// OpenDX DRI stub generator SHA-256: 21811971894004d9324b3a876b547e4211c7b7b6e01a717d8cd22057cfa33a8e
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeHpc {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpg::D3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::xe::XeHpc
