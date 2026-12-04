// OpenDX DRI stub generator SHA-256: 5860ab49014c5a2ede5d7416032652d09353f83843036b7e801f656304ddebea
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactory5Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Haswell
