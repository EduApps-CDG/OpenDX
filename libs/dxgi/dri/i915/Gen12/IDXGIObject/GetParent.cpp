// OpenDX DRI stub generator SHA-256: 7c5ae47ca6335f61e6540005dc3e93171a1bf205f2296690ee82fcf7159d178f
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIObject::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::GetParent(::IDXGIObject& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIObjectStub::GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Gen12
