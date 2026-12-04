// OpenDX DRI stub generator SHA-256: 14ae524c5631a8be992ccff8c421fd6cdc9d53ade3892ebc06308d2943cf25a4
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactoryStub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpg
