// OpenDX DRI stub generator SHA-256: f70f07c11be5b27e34cd761dbf88537545e75ac1967cf7ae06fdd9e46034943b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11RasterizerState::QueryInterface. */
HRESULT WINAPI ID3D11RasterizerStateStub::QueryInterface(::ID3D11RasterizerState& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d11::native::Access::ID3D11RasterizerState_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::Gen12
