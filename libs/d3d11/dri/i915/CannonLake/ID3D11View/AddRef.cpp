// OpenDX DRI stub generator SHA-256: f43f0ba7dd9eab9d784f49bce1b4ba1591b3095148776d1acb016b8bb2e86e1c
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11View::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11ViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
