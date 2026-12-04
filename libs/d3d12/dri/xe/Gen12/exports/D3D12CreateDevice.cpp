// OpenDX DRI stub generator SHA-256: e388612319f84d8b7a4529e9feaf990c529e1cb380846d713b4aba7f43cecf34
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of D3D12CreateDevice. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) {
    return ::odx::dri::d3d12::native::nativeD3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::xe::Gen12
