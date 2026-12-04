// OpenDX DRI stub generator SHA-256: 2315d4418e82208b18ee02f4e473dbb787ca359b11d30ec9e38bfbdbff484573
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGISwapChain1::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGISwapChain1Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
