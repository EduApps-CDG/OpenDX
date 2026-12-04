// OpenDX DRI stub generator SHA-256: ac6c0bf3c2da7ecf524c69b933c3070fe2bdaaca2bb2ef0e7260b2b0fa4dfaf2
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactoryStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3p
