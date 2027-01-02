// OpenDX DRI stub generator SHA-256: c982db7d919f080c48e1fdd90202ae214e6bd45da44a1bc4b35b7271ca2b4e45
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Device::GetImmediateContext. */
void WINAPI ID3D11DeviceStub::GetImmediateContext(::ID3D11Device& receiver, ID3D11DeviceContext ** ppImmediateContext) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_GetImmediateContext(receiver, ppImmediateContext);
}

} // namespace odx::dri::d3d11::nouveau::Turing
