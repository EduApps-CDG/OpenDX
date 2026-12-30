// OpenDX DRI stub generator SHA-256: 2ff2c1d7718f92ffdfd6efcbf8af42e58742a5f29673fa3436c1122408447253
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIFactory5::MakeWindowAssociation. */
HRESULT WINAPI IDXGIFactory5Stub::MakeWindowAssociation(::IDXGIFactory5& receiver, GtkWidget * stubArg0, unsigned int stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_MakeWindowAssociation(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
