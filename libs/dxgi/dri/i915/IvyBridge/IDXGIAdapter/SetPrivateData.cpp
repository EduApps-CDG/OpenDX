// OpenDX DRI stub generator SHA-256: d1392fc121f8e9d9c5b841639c3f6cd0026c7cfab69b81f2ab6bf2e04426595d
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIAdapter::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::SetPrivateData(::IDXGIAdapter& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIAdapterStub::SetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
