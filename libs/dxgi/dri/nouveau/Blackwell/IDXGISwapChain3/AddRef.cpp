// OpenDX DRI stub generator SHA-256: 4df5c176884bd4f1b6691ca627c6c23d700647b7fc7d1ed8975a052e98b3d3e1
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGISwapChain3Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
