// OpenDX DRI stub generator SHA-256: cb4450eef8fac0fe1e78de3ce8b628d4c9e6995677a055c7f5b9093e540dbba8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11Resource::AddRef. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Resource_AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
