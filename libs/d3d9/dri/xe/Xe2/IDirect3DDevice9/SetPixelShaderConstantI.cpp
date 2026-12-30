// OpenDX DRI stub generator SHA-256: 29b4f4e4a8deea4cf4fea671c78fd02cc5e8d7f655b9adb4645ff2fc99330d17
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DDevice9::SetPixelShaderConstantI to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShaderConstantI(::IDirect3DDevice9& receiver, unsigned int first, const int * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DDevice9Stub::SetPixelShaderConstantI(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::xe::Xe2
