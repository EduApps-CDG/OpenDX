// OpenDX DRI stub generator SHA-256: aa5505af5324c30aaa62aa6954b736af571e99d10bc1d3545dcdb5546ceb5edf
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIFactory1::EnumAdapters1. */
HRESULT WINAPI IDXGIFactory1Stub::EnumAdapters1(::IDXGIFactory1& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_EnumAdapters1(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
