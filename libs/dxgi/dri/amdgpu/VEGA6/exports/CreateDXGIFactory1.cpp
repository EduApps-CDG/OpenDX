// OpenDX DRI stub generator SHA-256: 9b8b1f77ce01a29dfedc8b99f32f1ed43468bd94389a8342599446a5926bcd96
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of CreateDXGIFactory1. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) {
    return ::odx::dri::dxgi::native::nativeCreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
