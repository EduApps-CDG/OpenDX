// OpenDX DRI stub generator SHA-256: 3707871e5643ea30b499cd484bc7afb04ce2c5f38bec2927c335cc4f2f86ed50
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11View::Release. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11View_Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
