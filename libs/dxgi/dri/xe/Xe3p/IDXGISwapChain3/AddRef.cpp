// OpenDX DRI stub generator SHA-256: d3f0e68e09b8aff8b3c7f9a92a288a829d9e012ba246ab3fac3876488ea6f581
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGISwapChain3Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe3p
