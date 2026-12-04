// OpenDX DRI stub generator SHA-256: 19b0f264e9a6dc2be468aa17d390c52ab0035558297fa0ae6332e9dd37a4a779
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory5Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe2
