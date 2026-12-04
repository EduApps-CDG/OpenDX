// OpenDX DRI stub generator SHA-256: a48e32ce20bbf043566f8b849b5d6859c7f379798961811f33dd89f02c15f545
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory5::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::GetPrivateData(::IDXGIFactory5& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory5Stub::GetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::Xe3
