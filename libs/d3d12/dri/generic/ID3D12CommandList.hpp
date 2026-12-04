// OpenDX DRI stub generator SHA-256: 9510b9b4dd96d6726f75cc88b4194b8aada254b42752b648767f79c1e71bce92
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d12.h>

namespace odx::dri::d3d12::generic {

/** Defines the native SDK operations required for ID3D12CommandList. */
class ID3D12CommandListContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D12CommandListContract() = default;
    /** Defines the ID3D12CommandList::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D12CommandList::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the ID3D12CommandList::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) = 0;
};

} // namespace odx::dri::d3d12::generic
