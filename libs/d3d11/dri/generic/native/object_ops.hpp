#pragma once
#include <d3d11.h>
namespace odx::dri::d3d11::native {
/** Internal native operations; its secondary vtable never changes the public COM method order. */
class NativeOps {
    public:virtual HRESULT WINAPI nativeQueryInterface(REFIID, void**) = 0;
    public:virtual ULONG WINAPI nativeAddRef() = 0;
    public:virtual ULONG WINAPI nativeRelease() = 0;
    public:virtual void WINAPI nativeGetDevice(ID3D11Device** out) { if (out) *out = nullptr; }
    public:virtual void WINAPI nativeGetType(D3D11_RESOURCE_DIMENSION* out) { if (out) *out = D3D11_RESOURCE_DIMENSION_UNKNOWN; }
    public:virtual void WINAPI nativeGetResource(ID3D11Resource** out) { if (out) *out = nullptr; }
    protected:~NativeOps() = default;
};
}
