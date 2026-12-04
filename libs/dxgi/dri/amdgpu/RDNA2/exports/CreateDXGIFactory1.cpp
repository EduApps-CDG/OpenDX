// OpenDX DRI stub generator SHA-256: b115b47b97fd6c6d7cd3460c2d719bc08572d0661e469c8b3fa017759734fcad
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of CreateDXGIFactory1. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) {
    return ::odx::dri::dxgi::native::nativeCreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
