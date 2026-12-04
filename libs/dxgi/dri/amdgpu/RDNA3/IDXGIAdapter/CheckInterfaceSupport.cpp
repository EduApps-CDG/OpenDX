// OpenDX DRI stub generator SHA-256: fc9f0e381c5cd88c69c3e5d8a845f5618c31f86add25e0a023bac625c498e61e
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIAdapter::CheckInterfaceSupport to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::CheckInterfaceSupport(::IDXGIAdapter& receiver, REFIID stubArg0, std::int64_t * stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIAdapterStub::CheckInterfaceSupport(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
