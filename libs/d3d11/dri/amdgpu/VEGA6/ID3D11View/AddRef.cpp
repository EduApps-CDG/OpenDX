// OpenDX DRI stub generator SHA-256: f485047053f87859d092f240185303e0cb09719f0ad29c3079b3ef92d493879e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11View::AddRef. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11View_AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
