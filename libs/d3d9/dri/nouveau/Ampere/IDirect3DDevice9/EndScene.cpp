// OpenDX DRI stub generator SHA-256: 5c2189ff14dffcb75feb5a55246e3ece353d002f19c7f09bcd2ba08216026d4e
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DDevice9Stub::EndScene(native);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
