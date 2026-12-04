// OpenDX DRI stub generator SHA-256: ccf6d2044cddc98af721133d1277f9130932cb0169dbe011c24f08cc3db3e02a
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DDevice9::SetFVF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::odx::dri::NativeCall<HRESULT> native, unsigned long format) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DDevice9Stub::SetFVF(native, format);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
