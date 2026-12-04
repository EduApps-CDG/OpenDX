// OpenDX DRI stub generator SHA-256: 4ab989b96312db1d31698ed64be7f594221399b4265a3c8b931e0e0ce84a5868
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIAdapter1::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::SetPrivateData(::IDXGIAdapter1& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIAdapter1Stub::SetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::IceLake
