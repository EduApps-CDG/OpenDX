// OpenDX DRI stub generator SHA-256: 053ceb864574eab1a0e5d1605d0aec577df13094aed95af47c778028e1a92964
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3DBaseTexture9::QueryInterface to the previous GPU generation. */
HRESULT IDirect3DBaseTexture9Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3DBaseTexture9Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d9::xe::XeHpg
