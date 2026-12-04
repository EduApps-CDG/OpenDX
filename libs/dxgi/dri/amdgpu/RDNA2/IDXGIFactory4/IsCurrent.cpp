// OpenDX DRI stub generator SHA-256: 338eee78113156c5385e1b9bb9e7b1bcf3084ca0ecb9b4886c0ac23fb9a54331
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIFactory4::IsCurrent. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::IDXGIFactory4& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
