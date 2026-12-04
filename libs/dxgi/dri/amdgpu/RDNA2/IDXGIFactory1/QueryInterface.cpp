// OpenDX DRI stub generator SHA-256: 4615d13d5a9e8b576a6b138e86c57783c3c30a25b445259d2f9f4a637317cb65
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIFactory1::QueryInterface. */
HRESULT WINAPI IDXGIFactory1Stub::QueryInterface(::IDXGIFactory1& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
