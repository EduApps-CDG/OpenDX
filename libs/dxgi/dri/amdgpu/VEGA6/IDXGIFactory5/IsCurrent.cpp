// OpenDX DRI stub generator SHA-256: db0f4c1c25c4ab24d8504c09f53d0e7d4c853b5e9148356f9662bf7106fcfdbf
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIFactory5::IsCurrent. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::IDXGIFactory5& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
