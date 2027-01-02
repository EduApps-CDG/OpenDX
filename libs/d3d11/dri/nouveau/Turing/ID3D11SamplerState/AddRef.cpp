// OpenDX DRI stub generator SHA-256: ae8e47d59797d3e00d84a3f4b1c3ba61277e15227e41f89b61d30a356eb03792
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11SamplerState::AddRef. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11SamplerState_AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
