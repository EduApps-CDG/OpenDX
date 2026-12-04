// OpenDX DRI stub generator SHA-256: 619fea4b8ae0e42b353d260590425cece0afeaf51032da132e7bf94a90a82666
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIAdapter1Stub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
