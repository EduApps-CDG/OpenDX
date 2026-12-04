// OpenDX DRI stub generator SHA-256: 51ef74e109e824c17f6fea0130474b504e62e83a54a8a42869058a51b00de705
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory5::CheckFeatureSupport to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CheckFeatureSupport(::IDXGIFactory5& receiver, DXGI_FEATURE feature, void * data, unsigned int size) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory5Stub::CheckFeatureSupport(receiver, feature, data, size);
}

} // namespace odx::dri::dxgi::xe::XeLpg
