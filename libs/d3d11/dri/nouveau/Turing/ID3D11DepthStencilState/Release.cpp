// OpenDX DRI stub generator SHA-256: ab59cca802b38880754216ea3966b10bc77ed0df624ebd370da2487394cf3e0f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DepthStencilState::Release. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilState_Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
