// OpenDX DRI stub generator SHA-256: 1a4aee0296bd81661f18f0df6414a4f38a4bc3fa737e48daa923c894527db971
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d12.h>

namespace odx::dri::d3d12::generic {

/** Defines the native SDK operations required for ID3D12CommandAllocator. */
class ID3D12CommandAllocatorContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D12CommandAllocatorContract() = default;
    /** Defines the ID3D12CommandAllocator::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D12CommandAllocator::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the ID3D12CommandAllocator::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the ID3D12CommandAllocator::Reset operation for the backend. */
    public:virtual HRESULT Reset(::odx::dri::NativeCall<HRESULT> native) = 0;
};

} // namespace odx::dri::d3d12::generic
