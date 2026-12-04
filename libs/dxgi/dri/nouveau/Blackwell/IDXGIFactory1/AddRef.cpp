// OpenDX DRI stub generator SHA-256: 35d37be223c07840d34dadb059b2e8de766f85b5d263ab8464803c8ea037c8a3
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactory1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
