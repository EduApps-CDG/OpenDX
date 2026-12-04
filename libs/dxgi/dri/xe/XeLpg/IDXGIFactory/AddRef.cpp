// OpenDX DRI stub generator SHA-256: 39f780945c0af08797599416e7dd80ad43b33f7f96ed4845ee1a4e7b4067c464
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactoryStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpg
