// OpenDX DRI stub generator SHA-256: e9fe17f02a2a0f188bfc139e985c2418b68e4e3207fad3ea7b7130000f1d9e5a
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::SetPrivateData(::IDXGIFactory& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactoryStub::SetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
