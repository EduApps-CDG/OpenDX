// OpenDX DRI stub generator SHA-256: 0c1d097f675680838f6500279cf8550ef242a6784702bf10476a59ddeb016480
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory5Stub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
