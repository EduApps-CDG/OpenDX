// OpenDX DRI stub generator SHA-256: d05322a3bc49781ac7255f65b7b9b80458e71dda8b13c2ebf46857903e43e8fd
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIAdapter::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::QueryInterface(::IDXGIAdapter& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIAdapterStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
