// OpenDX DRI stub generator SHA-256: e1a7d9cca0b15356905ba8b4b097bca205903030b0fa26fd88d00658386a6fb2
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGISwapChain1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe2
