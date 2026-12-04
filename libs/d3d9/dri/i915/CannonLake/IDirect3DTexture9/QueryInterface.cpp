// OpenDX DRI stub generator SHA-256: b18869ef221b7b044011a5b0569cfaba52b50bd1a39fd0943d54a487411bff99
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DTexture9::QueryInterface to the previous GPU generation. */
HRESULT IDirect3DTexture9Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DTexture9Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d9::i915::CannonLake
