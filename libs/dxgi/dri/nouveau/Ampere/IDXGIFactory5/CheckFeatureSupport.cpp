// OpenDX DRI stub generator SHA-256: 100f3ca9a8cc16407288227b911d88d1b8fc2a3a0dbf6984a16a0d05afc50de2
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory5::CheckFeatureSupport to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CheckFeatureSupport(::odx::dri::NativeCall<HRESULT> native, DXGI_FEATURE feature, void * data, unsigned int size) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory5Stub::CheckFeatureSupport(native, feature, data, size);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
