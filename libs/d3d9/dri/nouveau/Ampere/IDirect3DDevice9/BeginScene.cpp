// OpenDX DRI stub generator SHA-256: 6a42bcf3016d4c8a46749fc22f5cdff533857b2a558f3683b2329012544f0a07
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DDevice9Stub::BeginScene(native);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
