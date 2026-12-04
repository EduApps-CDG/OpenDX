// OpenDX DRI stub generator SHA-256: a6461a9e71331f7ebff113da51071d2b1e623df7d2d4acfb37230a222f5bc022
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory::CreateSoftwareAdapter to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::CreateSoftwareAdapter(::IDXGIFactory& receiver, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactoryStub::CreateSoftwareAdapter(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
