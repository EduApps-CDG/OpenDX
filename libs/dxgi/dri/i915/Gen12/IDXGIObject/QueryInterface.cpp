// OpenDX DRI stub generator SHA-256: 18ffc9828b5117549063db047c1f9388f20c88d8986428d75a98cd8762c489b5
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIObject::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::QueryInterface(::IDXGIObject& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIObjectStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Gen12
