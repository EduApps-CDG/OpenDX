// OpenDX DRI stub generator SHA-256: bc1028d12266451deb51407ed9421e55936ab1350e10c920942726fdf2a13fad
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory1::EnumAdapters1 to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::EnumAdapters1(::IDXGIFactory1& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory1Stub::EnumAdapters1(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::CannonLake
