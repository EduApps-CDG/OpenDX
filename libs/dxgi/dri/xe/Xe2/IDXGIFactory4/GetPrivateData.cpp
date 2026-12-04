// OpenDX DRI stub generator SHA-256: 601a7c2adc9fb04d848cb68984be6f709b93a748c3fd988b022e093496bfc66c
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory4::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::GetPrivateData(::IDXGIFactory4& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory4Stub::GetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::Xe2
