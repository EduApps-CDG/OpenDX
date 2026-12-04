// OpenDX DRI stub generator SHA-256: 2fd047899651f0ce60c1a36ec2ef735f404652ab0453dd92554fef4eb998cd74
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory4Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
