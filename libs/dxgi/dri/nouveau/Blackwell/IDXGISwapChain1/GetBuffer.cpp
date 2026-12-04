// OpenDX DRI stub generator SHA-256: 3199f3b60f1799a7bb1ccf4deff029a31004469590582563abd68c62dae0c21c
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGISwapChain1::GetBuffer to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::GetBuffer(::odx::dri::NativeCall<HRESULT> native, unsigned int index, REFIID iid, void ** output) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGISwapChain1Stub::GetBuffer(native, index, iid, output);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
