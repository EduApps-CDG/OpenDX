// OpenDX DRI stub generator SHA-256: e781c2fa23a3744bfaf5971ce7308093c59689afc5a1a15c4e1767d5f2ae3b02
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Resource::GetDevice. */
void WINAPI ID3D11ResourceStub::GetDevice(::ID3D11Resource& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11Resource_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::nouveau::Turing
