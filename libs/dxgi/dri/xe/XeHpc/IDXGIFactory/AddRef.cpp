// OpenDX DRI stub generator SHA-256: 42508c48ff5b6aff4f45ae0545eca695dffa4ffa81ad4267155de9364cc79065
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactoryStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpc
