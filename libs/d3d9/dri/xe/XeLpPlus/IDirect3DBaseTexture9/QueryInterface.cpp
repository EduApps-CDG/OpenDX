// OpenDX DRI stub generator SHA-256: 04ab19b81b02042ce8a47a39293724d0e533635648441fe07cf05398d2587c54
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DBaseTexture9::QueryInterface to the previous GPU generation. */
HRESULT IDirect3DBaseTexture9Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DBaseTexture9Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
