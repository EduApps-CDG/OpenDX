// OpenDX DRI stub generator SHA-256: 6c406b784c4118290332cd9b01c865ac2711d59caac4848d56b8e8a640521be7
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DDevice9Stub::Release(native);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
