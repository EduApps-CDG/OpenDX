// OpenDX DRI stub generator SHA-256: 45927bcc7b93edaabdd7c38d6f46bf976a37038b886d3775694adc5116d07601
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DepthStencilState::AddRef. */
unsigned long WINAPI ID3D11DepthStencilStateStub::AddRef(::ID3D11DepthStencilState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilState_AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
