// OpenDX DRI stub generator SHA-256: a93ef5b47ddffec3fbe206c0a08aae90eefd78b486ab065d6fdad28334a2f98e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIAdapter1::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::SetPrivateData(::IDXGIAdapter1& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIAdapter1Stub::SetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::Haswell
