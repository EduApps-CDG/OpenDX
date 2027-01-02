// OpenDX DRI stub generator SHA-256: 03305f5aeec9b609e153afb6c2c3c02d704f3985bf3668d5426185f3b89da00c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11RasterizerState::AddRef. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11RasterizerState_AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
