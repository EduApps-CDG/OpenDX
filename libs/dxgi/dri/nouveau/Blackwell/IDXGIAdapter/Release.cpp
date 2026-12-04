// OpenDX DRI stub generator SHA-256: 04c567bc8e2f8865ef46185efce28c49d5994575723e6a7fe2292308c564c4fc
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIAdapterStub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
