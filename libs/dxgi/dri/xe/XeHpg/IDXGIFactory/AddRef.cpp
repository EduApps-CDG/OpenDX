// OpenDX DRI stub generator SHA-256: fbb680588ba541914b4ab6850f0e01f1f2d0b1f91f4bdbb660787dbd917c0c0f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactoryStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpg
