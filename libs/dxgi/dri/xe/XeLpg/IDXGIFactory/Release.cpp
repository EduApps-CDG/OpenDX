// OpenDX DRI stub generator SHA-256: c0efcc4177b44891e93a40ff7858a85bd89509faa39c3181797af5e146cda84d
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactoryStub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpg
