// OpenDX DRI stub generator SHA-256: d8e8d2f4893fa6dde60c9ed85009a13cf9820ebe38411c180cc48d533ef482a8
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory::EnumAdapters to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::EnumAdapters(::IDXGIFactory& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactoryStub::EnumAdapters(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeHpg
