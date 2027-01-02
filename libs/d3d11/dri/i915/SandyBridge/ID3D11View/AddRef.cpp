// OpenDX DRI stub generator SHA-256: b61e3a248a18fd6e951be1f83c9a2c06869b6828e1aa433660a3eebcbbec91d2
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11View::AddRef. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11View_AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
