// OpenDX DRI stub generator SHA-256: 5c6c120aaf7112967cbe48a1207e646311f9d5cee7b5ce358817982c4eb9cd4d
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d12.h>

namespace odx::dri::d3d12::generic {

/** Defines the native SDK operations required for ID3D12Fence. */
class ID3D12FenceContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D12FenceContract() = default;
    /** Defines the ID3D12Fence::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D12Fence::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the ID3D12Fence::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the ID3D12Fence::GetCompletedValue operation for the backend. */
    public:virtual UINT64 GetCompletedValue(::odx::dri::NativeCall<UINT64> native) = 0;
    /** Defines the ID3D12Fence::SetEventOnCompletion operation for the backend. */
    public:virtual HRESULT SetEventOnCompletion(::odx::dri::NativeCall<HRESULT> native, UINT64 stubArg0, void * stubArg1) = 0;
};

} // namespace odx::dri::d3d12::generic
