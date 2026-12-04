// OpenDX DRI stub generator SHA-256: 76d3ab5d290c1b6cb33a725d6643e5c1df3a2fdd0a92cff0b54dac143e188fc3
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeHpg {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(::odx::dri::NativeCall<HRESULT> native, unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeLpPlus::D3DCreateBlob(native, size, output);
}

} // namespace odx::dri::d3dcompiler::xe::XeHpg
