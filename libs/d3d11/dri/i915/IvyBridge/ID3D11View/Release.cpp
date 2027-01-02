// OpenDX DRI stub generator SHA-256: 38ce5d7b0854bf09f92f37c0b254bab5228dd04a048397e469e00fd445b4ba44
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11View::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11ViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
