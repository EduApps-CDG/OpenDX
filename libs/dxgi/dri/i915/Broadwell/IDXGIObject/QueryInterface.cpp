// OpenDX DRI stub generator SHA-256: 4d9551d0ebbd81abcce9502d36cf99f5882edc24f20fe74bf5b823d3e72845ab
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIObject::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIObjectStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Broadwell
