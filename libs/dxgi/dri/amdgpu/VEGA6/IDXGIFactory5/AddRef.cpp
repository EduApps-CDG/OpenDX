// OpenDX DRI stub generator SHA-256: 71bbadec4a4604c8916b6e22da0b54d9fa8d303abb49087a9566fc7555590130
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIFactory5::AddRef. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::IDXGIFactory5& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
