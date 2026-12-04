// OpenDX DRI stub generator SHA-256: a17cc562c631378470468ae9b2d1b9525039f85a874741b81cc60338db8f7c89
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::SetPrivateDataInterface(::IDXGIFactory& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactoryStub::SetPrivateDataInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeHpg
