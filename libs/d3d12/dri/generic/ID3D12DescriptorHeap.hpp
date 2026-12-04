// OpenDX DRI stub generator SHA-256: 3ef12872cffbf01a28d11a8b88667e08f55810f6493357f5d1eb8c118bdb040d
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d12.h>

namespace odx::dri::d3d12::generic {

/** Defines the native SDK operations required for ID3D12DescriptorHeap. */
class ID3D12DescriptorHeapContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D12DescriptorHeapContract() = default;
    /** Defines the ID3D12DescriptorHeap::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D12DescriptorHeap::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the ID3D12DescriptorHeap::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the ID3D12DescriptorHeap::GetCPUDescriptorHandleForHeapStart operation for the backend. */
    public:virtual D3D12_CPU_DESCRIPTOR_HANDLE GetCPUDescriptorHandleForHeapStart(::odx::dri::NativeCall<D3D12_CPU_DESCRIPTOR_HANDLE> native) = 0;
    /** Defines the ID3D12DescriptorHeap::GetGPUDescriptorHandleForHeapStart operation for the backend. */
    public:virtual D3D12_GPU_DESCRIPTOR_HANDLE GetGPUDescriptorHandleForHeapStart(::odx::dri::NativeCall<D3D12_GPU_DESCRIPTOR_HANDLE> native) = 0;
};

} // namespace odx::dri::d3d12::generic
