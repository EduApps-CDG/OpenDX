// OpenDX DRI stub generator SHA-256: 82ceb73c11ad39a72ef31bfe34a628de311378a32e2057499b8eb0df4aa8f9f2
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory4::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::SetPrivateData(::IDXGIFactory4& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory4Stub::SetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
