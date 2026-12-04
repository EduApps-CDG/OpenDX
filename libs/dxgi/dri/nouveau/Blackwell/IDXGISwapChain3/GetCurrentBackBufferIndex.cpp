// OpenDX DRI stub generator SHA-256: e843ef6cd3fddf55a9e52ef3d2f931036e2080b1d46e4728e2cdae53d036b304
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGISwapChain3::GetCurrentBackBufferIndex to the previous GPU generation. */
unsigned int WINAPI IDXGISwapChain3Stub::GetCurrentBackBufferIndex(::odx::dri::NativeCall<unsigned int> native) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGISwapChain3Stub::GetCurrentBackBufferIndex(native);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
