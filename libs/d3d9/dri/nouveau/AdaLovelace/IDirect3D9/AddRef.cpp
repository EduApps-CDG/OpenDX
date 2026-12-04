// OpenDX DRI stub generator SHA-256: f0c74a0531823b07d9c5f9cb7d0f713ebfe0795ab744fecf4859de39c2f0289e
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3D9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
