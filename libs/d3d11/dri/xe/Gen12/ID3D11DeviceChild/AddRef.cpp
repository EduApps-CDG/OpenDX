// OpenDX DRI stub generator SHA-256: fb1cd12090df2a7ac118763f2d2b7866c03b00f848656f1fde96e100d1516a84
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceChild::AddRef. */
unsigned long WINAPI ID3D11DeviceChildStub::AddRef(::ID3D11DeviceChild& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceChild_AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
