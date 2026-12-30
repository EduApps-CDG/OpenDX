// OpenDX DRI stub generator SHA-256: 737089dfa7f660e88218d3a762c850e3187e50bc014a6e0aff552da398583c7a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIFactory5::GetWindowAssociation. */
HRESULT WINAPI IDXGIFactory5Stub::GetWindowAssociation(::IDXGIFactory5& receiver, GtkWidget ** stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
