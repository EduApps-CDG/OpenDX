// OpenDX DRI stub generator SHA-256: e57a0361d5b6f5e4bafdc2894a5d4c6b3407b878705a007d96aefb59d8340446
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIAdapter1::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc(::odx::dri::NativeCall<HRESULT> native, DXGI_ADAPTER_DESC * stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIAdapter1Stub::GetDesc(native, stubArg0);
}

} // namespace odx::dri::dxgi::i915::IceLake
