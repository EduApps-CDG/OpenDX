// OpenDX DRI stub generator SHA-256: f399dd9660c5f28b737f9592dd8d0e0986a6b48dc3668f7d7327824292c4d57f
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIAdapter1::CheckInterfaceSupport to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::CheckInterfaceSupport(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, std::int64_t * stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIAdapter1Stub::CheckInterfaceSupport(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Broadwell
