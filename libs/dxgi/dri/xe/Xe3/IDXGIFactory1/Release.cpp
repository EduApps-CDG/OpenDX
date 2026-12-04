// OpenDX DRI stub generator SHA-256: cbf954b4a2fdce477e674a4cca1d9068c162100c1f629f9c627c69d0c394e8ba
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory1Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe3
