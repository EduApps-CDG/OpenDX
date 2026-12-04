// OpenDX DRI stub generator SHA-256: 244c30e4b2cd09c0dd2c9a2690be11a1577ca699cf4d8404e5244fcc7211cd16
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory5::EnumAdapters to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::EnumAdapters(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactory5Stub::EnumAdapters(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3p
