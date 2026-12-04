// OpenDX DRI stub generator SHA-256: 2d69a3d001a867d56965601140747fa80ad2dbbe973ae2755c069d35d40ae634
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DTexture9::QueryInterface to the previous GPU generation. */
HRESULT IDirect3DTexture9Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DTexture9Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d9::i915::Haswell
