// OpenDX DRI stub generator SHA-256: 389988da8611395bf39a1641bcdac722b80147052446e281e97ee85a8f7f07e2
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIAdapterStub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe3p
