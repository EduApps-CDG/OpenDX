// OpenDX DRI stub generator SHA-256: 735d18b5d7340a8e3247731b45cacf4c0cbb428ae9b9f469a1f158f95aafab16
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIAdapter1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
