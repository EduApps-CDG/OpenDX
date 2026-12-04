// OpenDX DRI stub generator SHA-256: 1c53509377822b04932ca9e255129d2c96aed4055be9d06f39e0a6f27073bb87
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactory4Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Haswell
