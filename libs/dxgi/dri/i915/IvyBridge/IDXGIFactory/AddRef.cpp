// OpenDX DRI stub generator SHA-256: b069566ae21d58add3eb8b8865084cb4668729e6d53ee2d76e0ff3ec3c97cd57
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactoryStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
