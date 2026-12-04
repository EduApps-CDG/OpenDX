// OpenDX DRI stub generator SHA-256: 231bb729ad397b574a753323ff90f678108118cc077dd3ddee8bb484726b7043
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory4::EnumAdapters1 to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::EnumAdapters1(::IDXGIFactory4& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory4Stub::EnumAdapters1(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
