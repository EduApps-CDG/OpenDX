// OpenDX DRI stub generator SHA-256: 863afb0b7fa53532e651b70094289d116a25b489f464e64f8ab2fa8e48a9b0ae
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory5::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory5Stub::SetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::Xe2
