// OpenDX DRI stub generator SHA-256: 4deceea6d57f3bcffbc6192a1ebce9208bc03f2ecfa6759d4e25f234d094cdc4
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d12.h>

namespace odx::dri::d3d12::generic {

/** Defines the native SDK operations required for ID3D12CommandList. */
class ID3D12CommandListContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D12CommandListContract() = default;
    /** Defines the ID3D12CommandList::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D12CommandList& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D12CommandList::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D12CommandList& receiver) = 0;
    /** Defines the ID3D12CommandList::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D12CommandList& receiver) = 0;
};

} // namespace odx::dri::d3d12::generic
