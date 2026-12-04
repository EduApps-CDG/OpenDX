// OpenDX DRI stub generator SHA-256: eb1fd6917f5c0118a33e4332326926bc29d9b09f0ee1c944bdbef6436adc0c65
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeHpc {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(::odx::dri::NativeCall<HRESULT> native, unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpg::D3DCreateBlob(native, size, output);
}

} // namespace odx::dri::d3dcompiler::xe::XeHpc
