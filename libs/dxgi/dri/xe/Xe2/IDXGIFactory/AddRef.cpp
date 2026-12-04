// OpenDX DRI stub generator SHA-256: 0dadc2329a355994ce6727d682cba33b7570c1da6f3f163b2676aa99b132d734
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactoryStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe2
