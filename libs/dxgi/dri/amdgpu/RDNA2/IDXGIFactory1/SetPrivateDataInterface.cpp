// OpenDX DRI stub generator SHA-256: 4e3dea03cfed3d1b91d679dea53fc02ebfef82fe6fccd28972674a87018f8315
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Delegates IDXGIFactory1::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::SetPrivateDataInterface(::IDXGIFactory1& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA1::IDXGIFactory1Stub::SetPrivateDataInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
