// OpenDX DRI stub generator SHA-256: fc8bccd8e086d01ac146610394c8b8863cedad9fb4f5d8b67eb1294da291af60
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory4Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::CannonLake
