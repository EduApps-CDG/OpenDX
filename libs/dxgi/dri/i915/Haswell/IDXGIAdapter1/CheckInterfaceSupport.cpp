// OpenDX DRI stub generator SHA-256: 1560d42f488631c89d4c650e78bf7e60bc2d56b57a7f14b34be9f5c79d5e5aac
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIAdapter1::CheckInterfaceSupport to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::CheckInterfaceSupport(::IDXGIAdapter1& receiver, REFIID stubArg0, std::int64_t * stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIAdapter1Stub::CheckInterfaceSupport(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Haswell
