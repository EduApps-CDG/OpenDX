// OpenDX DRI stub generator SHA-256: a9be54db27c1591cff24faff560c988227b46d52f0984f428ab7f4128f10db00
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::SetPrivateData(::IDXGIFactory& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactoryStub::SetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::Xe3
