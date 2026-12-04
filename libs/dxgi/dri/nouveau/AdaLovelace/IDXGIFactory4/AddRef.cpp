// OpenDX DRI stub generator SHA-256: f526d5fc9b4265b6bf355f501f7e8d98c12b9fea174c9b06fd545e981e23d1d8
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory4Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
