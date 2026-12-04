// OpenDX DRI stub generator SHA-256: e673672b58247c1cfc66a07e7a57bdc09f160258293ec7e5086ad8e175c4361a
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactoryStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Haswell
