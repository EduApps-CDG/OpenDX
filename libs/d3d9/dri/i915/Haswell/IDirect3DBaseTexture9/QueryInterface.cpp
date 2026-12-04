// OpenDX DRI stub generator SHA-256: adca3b83380a19cae039f4a7fd3b588ae271cf24368c2dee196964ce3b92e032
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DBaseTexture9::QueryInterface to the previous GPU generation. */
HRESULT IDirect3DBaseTexture9Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DBaseTexture9Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d9::i915::Haswell
