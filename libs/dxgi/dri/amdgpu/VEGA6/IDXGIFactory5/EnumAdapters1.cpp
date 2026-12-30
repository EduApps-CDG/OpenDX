// OpenDX DRI stub generator SHA-256: 24469d337e0cb80887a46970630f949601d22d05aef1746f36060b6d051fdcd3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIFactory5::EnumAdapters1. */
HRESULT WINAPI IDXGIFactory5Stub::EnumAdapters1(::IDXGIFactory5& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_EnumAdapters1(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
