// OpenDX DRI stub generator SHA-256: cf1f7f5820bec3808b58d15f526b8c64759c06b63d0e5271a0add054d3111a8f
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory1::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory1Stub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
