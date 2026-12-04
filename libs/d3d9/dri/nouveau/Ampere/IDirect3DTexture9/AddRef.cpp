// OpenDX DRI stub generator SHA-256: 5abf652918dcea374747c18cf0ae88fa136c08b49eb7e4685a31332ea01d906b
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
