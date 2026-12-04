// OpenDX DRI stub generator SHA-256: 0e6ea034bc44a784a19306780173daf36ee6a598a491389cb769a3649a2fc149
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactoryStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
