// OpenDX DRI stub generator SHA-256: 0d5feec0fd908244ba3759c5e0994f21bff995abaddfc7f8cb0ace937170c8fc
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIAdapterStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
