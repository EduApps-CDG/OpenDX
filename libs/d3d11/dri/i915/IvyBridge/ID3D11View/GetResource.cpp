// OpenDX DRI stub generator SHA-256: 5b50396be7f8d201ea910f1db1caa6f4ce6256173837a8f49be6cd7e3420beb6
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11View::GetResource to the previous GPU generation. */
void WINAPI ID3D11ViewStub::GetResource(::ID3D11View& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11ViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
