// OpenDX DRI stub generator SHA-256: d9a332e950e96f3fb87d2369aab4c3d4a69d57038c0500b3ab250373e728463f
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory1::EnumAdapters to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::EnumAdapters(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory1Stub::EnumAdapters(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
