// OpenDX DRI stub generator SHA-256: 9cbe20ac786b1e96ad2aa3326be478dd71d4051c4d6b450c72a9d8bb2d4cdfaf
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory5::EnumAdapters1 to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::EnumAdapters1(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory5Stub::EnumAdapters1(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
