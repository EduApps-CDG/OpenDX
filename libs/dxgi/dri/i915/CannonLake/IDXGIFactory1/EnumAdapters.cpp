// OpenDX DRI stub generator SHA-256: 50c8926f886495c4ec0f545dd3ec899433160ff0d74c23302f1f2491d7ca0dab
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory1::EnumAdapters to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::EnumAdapters(::IDXGIFactory1& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory1Stub::EnumAdapters(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::CannonLake
