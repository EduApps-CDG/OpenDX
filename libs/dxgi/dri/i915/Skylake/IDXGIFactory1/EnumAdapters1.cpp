// OpenDX DRI stub generator SHA-256: 6db2dc6df7fbfbca012b9c08b4fa5002b4175dfa632817913f30a10c61285f7d
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory1::EnumAdapters1 to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::EnumAdapters1(::IDXGIFactory1& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory1Stub::EnumAdapters1(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Skylake
