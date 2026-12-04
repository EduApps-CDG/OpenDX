// OpenDX DRI stub generator SHA-256: 16bd9fcd04ddb8dbd331d50dd4d22ceb79e45d5a43a8cc09391d282719e46313
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactory4Stub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
