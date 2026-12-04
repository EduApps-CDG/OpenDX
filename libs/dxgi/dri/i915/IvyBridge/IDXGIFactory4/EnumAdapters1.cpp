// OpenDX DRI stub generator SHA-256: 84044094e6ddf8e50e1bbea71ee80476eb43fa94c8e165093a293daeb2b95d41
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory4::EnumAdapters1 to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::EnumAdapters1(::IDXGIFactory4& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory4Stub::EnumAdapters1(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
