// OpenDX DRI stub generator SHA-256: 888194f31d333510a2d311e2103665705261473f77f5d9fa2124ea224289f0dc
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIAdapterStub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe3
