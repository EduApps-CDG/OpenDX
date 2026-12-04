// OpenDX DRI stub generator SHA-256: 9e3a8491eb0464693833cf3d08b67ed5834278c0884a94dd4a117f147544eb76
#pragma once
#include "private.hpp"

namespace odx::dri::d3d12::native {

/** Calls the native bodies without recursively entering public dispatch. */
class Access {
    /** Calls the existing native body for ID3D12CommandAllocator::QueryInterface. */
    public:static HRESULT WINAPI ID3D12CommandAllocator_QueryInterface(::ID3D12CommandAllocator& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Allocator&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D12CommandAllocator::AddRef. */
    public:static unsigned long WINAPI ID3D12CommandAllocator_AddRef(::ID3D12CommandAllocator& receiver) {
        return static_cast<Allocator&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D12CommandAllocator::Release. */
    public:static unsigned long WINAPI ID3D12CommandAllocator_Release(::ID3D12CommandAllocator& receiver) {
        return static_cast<Allocator&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D12CommandAllocator::Reset. */
    public:static HRESULT ID3D12CommandAllocator_Reset(::ID3D12CommandAllocator& receiver) {
        return static_cast<Allocator&>(receiver).nativeReset();
    }

    /** Calls the existing native body for ID3D12CommandList::QueryInterface. */
    public:static HRESULT WINAPI ID3D12CommandList_QueryInterface(::ID3D12CommandList& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<List&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D12CommandList::AddRef. */
    public:static unsigned long WINAPI ID3D12CommandList_AddRef(::ID3D12CommandList& receiver) {
        return static_cast<List&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D12CommandList::Release. */
    public:static unsigned long WINAPI ID3D12CommandList_Release(::ID3D12CommandList& receiver) {
        return static_cast<List&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D12CommandQueue::QueryInterface. */
    public:static HRESULT WINAPI ID3D12CommandQueue_QueryInterface(::ID3D12CommandQueue& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Queue&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D12CommandQueue::AddRef. */
    public:static unsigned long WINAPI ID3D12CommandQueue_AddRef(::ID3D12CommandQueue& receiver) {
        return static_cast<Queue&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D12CommandQueue::Release. */
    public:static unsigned long WINAPI ID3D12CommandQueue_Release(::ID3D12CommandQueue& receiver) {
        return static_cast<Queue&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D12CommandQueue::ExecuteCommandLists. */
    public:static void ID3D12CommandQueue_ExecuteCommandLists(::ID3D12CommandQueue& receiver, unsigned int stubArg0, ID3D12CommandList *const * stubArg1) {
        return static_cast<Queue&>(receiver).nativeExecuteCommandLists(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D12CommandQueue::Signal. */
    public:static HRESULT ID3D12CommandQueue_Signal(::ID3D12CommandQueue& receiver, ID3D12Fence * stubArg0, UINT64 stubArg1) {
        return static_cast<Queue&>(receiver).nativeSignal(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D12DescriptorHeap::QueryInterface. */
    public:static HRESULT WINAPI ID3D12DescriptorHeap_QueryInterface(::ID3D12DescriptorHeap& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Heap&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D12DescriptorHeap::AddRef. */
    public:static unsigned long WINAPI ID3D12DescriptorHeap_AddRef(::ID3D12DescriptorHeap& receiver) {
        return static_cast<Heap&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D12DescriptorHeap::Release. */
    public:static unsigned long WINAPI ID3D12DescriptorHeap_Release(::ID3D12DescriptorHeap& receiver) {
        return static_cast<Heap&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D12DescriptorHeap::GetCPUDescriptorHandleForHeapStart. */
    public:static D3D12_CPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeap_GetCPUDescriptorHandleForHeapStart(::ID3D12DescriptorHeap& receiver) {
        return static_cast<Heap&>(receiver).nativeGetCPUDescriptorHandleForHeapStart();
    }

    /** Calls the existing native body for ID3D12DescriptorHeap::GetGPUDescriptorHandleForHeapStart. */
    public:static D3D12_GPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeap_GetGPUDescriptorHandleForHeapStart(::ID3D12DescriptorHeap& receiver) {
        return static_cast<Heap&>(receiver).nativeGetGPUDescriptorHandleForHeapStart();
    }

    /** Calls the existing native body for ID3D12Device::QueryInterface. */
    public:static HRESULT WINAPI ID3D12Device_QueryInterface(::ID3D12Device& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Device&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D12Device::AddRef. */
    public:static unsigned long WINAPI ID3D12Device_AddRef(::ID3D12Device& receiver) {
        return static_cast<Device&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D12Device::Release. */
    public:static unsigned long WINAPI ID3D12Device_Release(::ID3D12Device& receiver) {
        return static_cast<Device&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D12Device::CreateCommandQueue. */
    public:static HRESULT ID3D12Device_CreateCommandQueue(::ID3D12Device& receiver, const D3D12_COMMAND_QUEUE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) {
        return static_cast<Device&>(receiver).nativeCreateCommandQueue(stubArg0, stubArg1, stubArg2);
    }

    /** Calls the existing native body for ID3D12Device::CreateFence. */
    public:static HRESULT ID3D12Device_CreateFence(::ID3D12Device& receiver, UINT64 stubArg0, D3D12_FENCE_FLAGS stubArg1, REFIID stubArg2, void ** stubArg3) {
        return static_cast<Device&>(receiver).nativeCreateFence(stubArg0, stubArg1, stubArg2, stubArg3);
    }

    /** Calls the existing native body for ID3D12Device::CreateCommandAllocator. */
    public:static HRESULT ID3D12Device_CreateCommandAllocator(::ID3D12Device& receiver, D3D12_COMMAND_LIST_TYPE stubArg0, REFIID stubArg1, void ** stubArg2) {
        return static_cast<Device&>(receiver).nativeCreateCommandAllocator(stubArg0, stubArg1, stubArg2);
    }

    /** Calls the existing native body for ID3D12Device::CreateCommandList. */
    public:static HRESULT ID3D12Device_CreateCommandList(::ID3D12Device& receiver, unsigned int stubArg0, D3D12_COMMAND_LIST_TYPE stubArg1, ID3D12CommandAllocator * stubArg2, ID3D12PipelineState * stubArg3, REFIID stubArg4, void ** stubArg5) {
        return static_cast<Device&>(receiver).nativeCreateCommandList(stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5);
    }

    /** Calls the existing native body for ID3D12Device::CreateDescriptorHeap. */
    public:static HRESULT ID3D12Device_CreateDescriptorHeap(::ID3D12Device& receiver, const D3D12_DESCRIPTOR_HEAP_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) {
        return static_cast<Device&>(receiver).nativeCreateDescriptorHeap(stubArg0, stubArg1, stubArg2);
    }

    /** Calls the existing native body for ID3D12Device::GetDescriptorHandleIncrementSize. */
    public:static unsigned int ID3D12Device_GetDescriptorHandleIncrementSize(::ID3D12Device& receiver, D3D12_DESCRIPTOR_HEAP_TYPE stubArg0) {
        return static_cast<Device&>(receiver).nativeGetDescriptorHandleIncrementSize(stubArg0);
    }

    /** Calls the existing native body for ID3D12Device::CreateRootSignature. */
    public:static HRESULT ID3D12Device_CreateRootSignature(::ID3D12Device& receiver, unsigned int stubArg0, const void * stubArg1, unsigned long stubArg2, REFIID stubArg3, void ** stubArg4) {
        return static_cast<Device&>(receiver).nativeCreateRootSignature(stubArg0, stubArg1, stubArg2, stubArg3, stubArg4);
    }

    /** Calls the existing native body for ID3D12Device::CreateGraphicsPipelineState. */
    public:static HRESULT ID3D12Device_CreateGraphicsPipelineState(::ID3D12Device& receiver, const D3D12_GRAPHICS_PIPELINE_STATE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) {
        return static_cast<Device&>(receiver).nativeCreateGraphicsPipelineState(stubArg0, stubArg1, stubArg2);
    }

    /** Calls the existing native body for ID3D12Device::CreateCommittedResource. */
    public:static HRESULT ID3D12Device_CreateCommittedResource(::ID3D12Device& receiver, const D3D12_HEAP_PROPERTIES * stubArg0, D3D12_HEAP_FLAGS stubArg1, const D3D12_RESOURCE_DESC * stubArg2, D3D12_RESOURCE_STATES stubArg3, const D3D12_CLEAR_VALUE * stubArg4, REFIID stubArg5, void ** stubArg6) {
        return static_cast<Device&>(receiver).nativeCreateCommittedResource(stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5, stubArg6);
    }

    /** Calls the existing native body for ID3D12Device::GetCopyableFootprints. */
    public:static void ID3D12Device_GetCopyableFootprints(::ID3D12Device& receiver, const D3D12_RESOURCE_DESC * stubArg0, unsigned int stubArg1, unsigned int stubArg2, UINT64 stubArg3, D3D12_PLACED_SUBRESOURCE_FOOTPRINT * stubArg4, unsigned int * stubArg5, UINT64 * stubArg6, UINT64 * stubArg7) {
        return static_cast<Device&>(receiver).nativeGetCopyableFootprints(stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5, stubArg6, stubArg7);
    }

    /** Calls the existing native body for ID3D12Device::CreateRenderTargetView. */
    public:static void ID3D12Device_CreateRenderTargetView(::ID3D12Device& receiver, ID3D12Resource * stubArg0, const D3D12_RENDER_TARGET_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) {
        return static_cast<Device&>(receiver).nativeCreateRenderTargetView(stubArg0, stubArg1, stubArg2);
    }

    /** Calls the existing native body for ID3D12Device::CreateDepthStencilView. */
    public:static void ID3D12Device_CreateDepthStencilView(::ID3D12Device& receiver, ID3D12Resource * stubArg0, const D3D12_DEPTH_STENCIL_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) {
        return static_cast<Device&>(receiver).nativeCreateDepthStencilView(stubArg0, stubArg1, stubArg2);
    }

    /** Calls the existing native body for ID3D12Device::CreateShaderResourceView. */
    public:static void ID3D12Device_CreateShaderResourceView(::ID3D12Device& receiver, ID3D12Resource * stubArg0, const D3D12_SHADER_RESOURCE_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) {
        return static_cast<Device&>(receiver).nativeCreateShaderResourceView(stubArg0, stubArg1, stubArg2);
    }

    /** Calls the existing native body for ID3D12Device::GetDeviceRemovedReason. */
    public:static HRESULT ID3D12Device_GetDeviceRemovedReason(::ID3D12Device& receiver) {
        return static_cast<Device&>(receiver).nativeGetDeviceRemovedReason();
    }

    /** Calls the existing native body for ID3D12Fence::QueryInterface. */
    public:static HRESULT WINAPI ID3D12Fence_QueryInterface(::ID3D12Fence& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Fence&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D12Fence::AddRef. */
    public:static unsigned long WINAPI ID3D12Fence_AddRef(::ID3D12Fence& receiver) {
        return static_cast<Fence&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D12Fence::Release. */
    public:static unsigned long WINAPI ID3D12Fence_Release(::ID3D12Fence& receiver) {
        return static_cast<Fence&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D12Fence::GetCompletedValue. */
    public:static UINT64 ID3D12Fence_GetCompletedValue(::ID3D12Fence& receiver) {
        return static_cast<Fence&>(receiver).nativeGetCompletedValue();
    }

    /** Calls the existing native body for ID3D12Fence::SetEventOnCompletion. */
    public:static HRESULT ID3D12Fence_SetEventOnCompletion(::ID3D12Fence& receiver, UINT64 stubArg0, void * stubArg1) {
        return static_cast<Fence&>(receiver).nativeSetEventOnCompletion(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D12GraphicsCommandList::QueryInterface. */
    public:static HRESULT WINAPI ID3D12GraphicsCommandList_QueryInterface(::ID3D12GraphicsCommandList& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<List&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D12GraphicsCommandList::AddRef. */
    public:static unsigned long WINAPI ID3D12GraphicsCommandList_AddRef(::ID3D12GraphicsCommandList& receiver) {
        return static_cast<List&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D12GraphicsCommandList::Release. */
    public:static unsigned long WINAPI ID3D12GraphicsCommandList_Release(::ID3D12GraphicsCommandList& receiver) {
        return static_cast<List&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D12GraphicsCommandList::Close. */
    public:static HRESULT ID3D12GraphicsCommandList_Close(::ID3D12GraphicsCommandList& receiver) {
        return static_cast<List&>(receiver).nativeClose();
    }

    /** Calls the existing native body for ID3D12GraphicsCommandList::Reset. */
    public:static HRESULT ID3D12GraphicsCommandList_Reset(::ID3D12GraphicsCommandList& receiver, ID3D12CommandAllocator * stubArg0, ID3D12PipelineState * stubArg1) {
        return static_cast<List&>(receiver).nativeReset(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D12GraphicsCommandList::ResourceBarrier. */
    public:static void ID3D12GraphicsCommandList_ResourceBarrier(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_RESOURCE_BARRIER * stubArg1) {
        return static_cast<List&>(receiver).nativeResourceBarrier(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D12GraphicsCommandList::CopyTextureRegion. */
    public:static void ID3D12GraphicsCommandList_CopyTextureRegion(::ID3D12GraphicsCommandList& receiver, const D3D12_TEXTURE_COPY_LOCATION * stubArg0, unsigned int stubArg1, unsigned int stubArg2, unsigned int stubArg3, const D3D12_TEXTURE_COPY_LOCATION * stubArg4, const D3D12_BOX * stubArg5) {
        return static_cast<List&>(receiver).nativeCopyTextureRegion(stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5);
    }

    /** Calls the existing native body for ID3D12GraphicsCommandList::OMSetRenderTargets. */
    public:static void ID3D12GraphicsCommandList_OMSetRenderTargets(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_CPU_DESCRIPTOR_HANDLE * stubArg1, bool stubArg2, const D3D12_CPU_DESCRIPTOR_HANDLE * stubArg3) {
        return static_cast<List&>(receiver).nativeOMSetRenderTargets(stubArg0, stubArg1, stubArg2, stubArg3);
    }

    /** Calls the existing native body for ID3D12GraphicsCommandList::ClearRenderTargetView. */
    public:static void ID3D12GraphicsCommandList_ClearRenderTargetView(::ID3D12GraphicsCommandList& receiver, D3D12_CPU_DESCRIPTOR_HANDLE stubArg0, const float * stubArg1, unsigned int stubArg2, const D3D12_RECT * stubArg3) {
        return static_cast<List&>(receiver).nativeClearRenderTargetView(stubArg0, stubArg1, stubArg2, stubArg3);
    }

    /** Calls the existing native body for ID3D12GraphicsCommandList::ClearDepthStencilView. */
    public:static void ID3D12GraphicsCommandList_ClearDepthStencilView(::ID3D12GraphicsCommandList& receiver, D3D12_CPU_DESCRIPTOR_HANDLE stubArg0, D3D12_CLEAR_FLAGS stubArg1, float stubArg2, UINT8 stubArg3, unsigned int stubArg4, const D3D12_RECT * stubArg5) {
        return static_cast<List&>(receiver).nativeClearDepthStencilView(stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5);
    }

    /** Calls the existing native body for ID3D12GraphicsCommandList::RSSetViewports. */
    public:static void ID3D12GraphicsCommandList_RSSetViewports(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_VIEWPORT * stubArg1) {
        return static_cast<List&>(receiver).nativeRSSetViewports(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D12GraphicsCommandList::RSSetScissorRects. */
    public:static void ID3D12GraphicsCommandList_RSSetScissorRects(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_RECT * stubArg1) {
        return static_cast<List&>(receiver).nativeRSSetScissorRects(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D12GraphicsCommandList::SetDescriptorHeaps. */
    public:static void ID3D12GraphicsCommandList_SetDescriptorHeaps(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, ID3D12DescriptorHeap *const * stubArg1) {
        return static_cast<List&>(receiver).nativeSetDescriptorHeaps(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D12GraphicsCommandList::SetGraphicsRootSignature. */
    public:static void ID3D12GraphicsCommandList_SetGraphicsRootSignature(::ID3D12GraphicsCommandList& receiver, ID3D12RootSignature * stubArg0) {
        return static_cast<List&>(receiver).nativeSetGraphicsRootSignature(stubArg0);
    }

    /** Calls the existing native body for ID3D12GraphicsCommandList::SetGraphicsRoot32BitConstants. */
    public:static void ID3D12GraphicsCommandList_SetGraphicsRoot32BitConstants(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, unsigned int stubArg1, const void * stubArg2, unsigned int stubArg3) {
        return static_cast<List&>(receiver).nativeSetGraphicsRoot32BitConstants(stubArg0, stubArg1, stubArg2, stubArg3);
    }

    /** Calls the existing native body for ID3D12GraphicsCommandList::SetGraphicsRootDescriptorTable. */
    public:static void ID3D12GraphicsCommandList_SetGraphicsRootDescriptorTable(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, D3D12_GPU_DESCRIPTOR_HANDLE stubArg1) {
        return static_cast<List&>(receiver).nativeSetGraphicsRootDescriptorTable(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D12GraphicsCommandList::IASetPrimitiveTopology. */
    public:static void ID3D12GraphicsCommandList_IASetPrimitiveTopology(::ID3D12GraphicsCommandList& receiver, D3D_PRIMITIVE_TOPOLOGY stubArg0) {
        return static_cast<List&>(receiver).nativeIASetPrimitiveTopology(stubArg0);
    }

    /** Calls the existing native body for ID3D12GraphicsCommandList::IASetVertexBuffers. */
    public:static void ID3D12GraphicsCommandList_IASetVertexBuffers(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, unsigned int stubArg1, const D3D12_VERTEX_BUFFER_VIEW * stubArg2) {
        return static_cast<List&>(receiver).nativeIASetVertexBuffers(stubArg0, stubArg1, stubArg2);
    }

    /** Calls the existing native body for ID3D12GraphicsCommandList::DrawInstanced. */
    public:static void ID3D12GraphicsCommandList_DrawInstanced(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, unsigned int stubArg1, unsigned int stubArg2, unsigned int stubArg3) {
        return static_cast<List&>(receiver).nativeDrawInstanced(stubArg0, stubArg1, stubArg2, stubArg3);
    }

    /** Calls the existing native body for ID3D12PipelineState::QueryInterface. */
    public:static HRESULT WINAPI ID3D12PipelineState_QueryInterface(::ID3D12PipelineState& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Pipeline&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D12PipelineState::AddRef. */
    public:static unsigned long WINAPI ID3D12PipelineState_AddRef(::ID3D12PipelineState& receiver) {
        return static_cast<Pipeline&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D12PipelineState::Release. */
    public:static unsigned long WINAPI ID3D12PipelineState_Release(::ID3D12PipelineState& receiver) {
        return static_cast<Pipeline&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D12Resource::QueryInterface. */
    public:static HRESULT WINAPI ID3D12Resource_QueryInterface(::ID3D12Resource& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Resource&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D12Resource::AddRef. */
    public:static unsigned long WINAPI ID3D12Resource_AddRef(::ID3D12Resource& receiver) {
        return static_cast<Resource&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D12Resource::Release. */
    public:static unsigned long WINAPI ID3D12Resource_Release(::ID3D12Resource& receiver) {
        return static_cast<Resource&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D12Resource::Map. */
    public:static HRESULT ID3D12Resource_Map(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1, void ** stubArg2) {
        return static_cast<Resource&>(receiver).nativeMap(stubArg0, stubArg1, stubArg2);
    }

    /** Calls the existing native body for ID3D12Resource::Unmap. */
    public:static void ID3D12Resource_Unmap(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1) {
        return static_cast<Resource&>(receiver).nativeUnmap(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D12Resource::GetGPUVirtualAddress. */
    public:static D3D12_GPU_VIRTUAL_ADDRESS ID3D12Resource_GetGPUVirtualAddress(::ID3D12Resource& receiver) {
        return static_cast<Resource&>(receiver).nativeGetGPUVirtualAddress();
    }

    /** Calls the existing native body for ID3D12RootSignature::QueryInterface. */
    public:static HRESULT WINAPI ID3D12RootSignature_QueryInterface(::ID3D12RootSignature& receiver, REFIID stubArg0, void ** stubArg1) {
        return static_cast<Root&>(receiver).nativeQueryInterface(stubArg0, stubArg1);
    }

    /** Calls the existing native body for ID3D12RootSignature::AddRef. */
    public:static unsigned long WINAPI ID3D12RootSignature_AddRef(::ID3D12RootSignature& receiver) {
        return static_cast<Root&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D12RootSignature::Release. */
    public:static unsigned long WINAPI ID3D12RootSignature_Release(::ID3D12RootSignature& receiver) {
        return static_cast<Root&>(receiver).nativeRelease();
    }

};

} // namespace odx::dri::d3d12::native
