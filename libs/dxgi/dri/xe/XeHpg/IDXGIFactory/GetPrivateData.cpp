// OpenDX DRI stub generator SHA-256: 4cee2f90d324c0a3fb8c14cecb056107813e7508b8e9fd0bc36e02b0c60d0847
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::GetPrivateData(::IDXGIFactory& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactoryStub::GetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeHpg
