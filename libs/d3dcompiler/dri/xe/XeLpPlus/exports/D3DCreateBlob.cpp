// OpenDX DRI stub generator SHA-256: d2c54fa427e6f97caddd74955c41a9555f671dc78bb9fabe6a111081e7d77b92
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeLpPlus {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(::odx::dri::NativeCall<HRESULT> native, unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::xe::Gen12::D3DCreateBlob(native, size, output);
}

} // namespace odx::dri::d3dcompiler::xe::XeLpPlus
