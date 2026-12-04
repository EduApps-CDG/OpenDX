// OpenDX DRI stub generator SHA-256: 30fd3b910b35928b9924827113f3303d45b253edbff842fa75b5b67e9b7a3c87
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory4Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::IceLake
