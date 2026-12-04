// OpenDX DRI stub generator SHA-256: 67beccf8fccd2980e191717cb70899f4785bffcb9b03040939563fbaeb5abf5d
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d12.h>

namespace odx::dri::d3d12::generic {

/** Defines the native SDK operations required for ID3D12DescriptorHeap. */
class ID3D12DescriptorHeapContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D12DescriptorHeapContract() = default;
    /** Defines the ID3D12DescriptorHeap::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D12DescriptorHeap& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D12DescriptorHeap::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D12DescriptorHeap& receiver) = 0;
    /** Defines the ID3D12DescriptorHeap::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D12DescriptorHeap& receiver) = 0;
    /** Defines the ID3D12DescriptorHeap::GetCPUDescriptorHandleForHeapStart operation for the backend. */
    public:virtual D3D12_CPU_DESCRIPTOR_HANDLE GetCPUDescriptorHandleForHeapStart(::ID3D12DescriptorHeap& receiver) = 0;
    /** Defines the ID3D12DescriptorHeap::GetGPUDescriptorHandleForHeapStart operation for the backend. */
    public:virtual D3D12_GPU_DESCRIPTOR_HANDLE GetGPUDescriptorHandleForHeapStart(::ID3D12DescriptorHeap& receiver) = 0;
};

} // namespace odx::dri::d3d12::generic
