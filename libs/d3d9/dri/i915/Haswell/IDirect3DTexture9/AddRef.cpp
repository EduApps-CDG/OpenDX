// OpenDX DRI stub generator SHA-256: 36015ab0828b97ad1f0000522e5406e40404eadd59368b149faf0a97f0c593cf
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::Haswell
