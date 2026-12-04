// OpenDX DRI stub generator SHA-256: c671623d7f324ce4e44b4b3b29c2d8c72198c187adc89e550dbcc45df82d1107
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGISwapChain3::GetBuffer to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::GetBuffer(::odx::dri::NativeCall<HRESULT> native, unsigned int index, REFIID iid, void ** output) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGISwapChain3Stub::GetBuffer(native, index, iid, output);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
