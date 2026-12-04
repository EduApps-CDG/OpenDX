// OpenDX DRI stub generator SHA-256: bb15a0b3e0c1c4263c968bb7f3c9a1cbf066277ad036aaca43236311ac2c9736
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DDevice9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
