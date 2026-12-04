// OpenDX DRI stub generator SHA-256: abed2087b689e3eae57e2282468706f816289badf3b61cb8f870db32304b628e
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d12.h>

namespace odx::dri::d3d12::generic {

/** Defines the native SDK operations required for ID3D12GraphicsCommandList. */
class ID3D12GraphicsCommandListContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D12GraphicsCommandListContract() = default;
    /** Defines the ID3D12GraphicsCommandList::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D12GraphicsCommandList& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D12GraphicsCommandList::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D12GraphicsCommandList& receiver) = 0;
    /** Defines the ID3D12GraphicsCommandList::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D12GraphicsCommandList& receiver) = 0;
    /** Defines the ID3D12GraphicsCommandList::Close operation for the backend. */
    public:virtual HRESULT Close(::ID3D12GraphicsCommandList& receiver) = 0;
    /** Defines the ID3D12GraphicsCommandList::Reset operation for the backend. */
    public:virtual HRESULT Reset(::ID3D12GraphicsCommandList& receiver, ID3D12CommandAllocator * stubArg0, ID3D12PipelineState * stubArg1) = 0;
    /** Defines the ID3D12GraphicsCommandList::ResourceBarrier operation for the backend. */
    public:virtual void ResourceBarrier(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_RESOURCE_BARRIER * stubArg1) = 0;
    /** Defines the ID3D12GraphicsCommandList::CopyTextureRegion operation for the backend. */
    public:virtual void CopyTextureRegion(::ID3D12GraphicsCommandList& receiver, const D3D12_TEXTURE_COPY_LOCATION * stubArg0, unsigned int stubArg1, unsigned int stubArg2, unsigned int stubArg3, const D3D12_TEXTURE_COPY_LOCATION * stubArg4, const D3D12_BOX * stubArg5) = 0;
    /** Defines the ID3D12GraphicsCommandList::OMSetRenderTargets operation for the backend. */
    public:virtual void OMSetRenderTargets(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_CPU_DESCRIPTOR_HANDLE * stubArg1, bool stubArg2, const D3D12_CPU_DESCRIPTOR_HANDLE * stubArg3) = 0;
    /** Defines the ID3D12GraphicsCommandList::ClearRenderTargetView operation for the backend. */
    public:virtual void ClearRenderTargetView(::ID3D12GraphicsCommandList& receiver, D3D12_CPU_DESCRIPTOR_HANDLE stubArg0, const float * stubArg1, unsigned int stubArg2, const D3D12_RECT * stubArg3) = 0;
    /** Defines the ID3D12GraphicsCommandList::ClearDepthStencilView operation for the backend. */
    public:virtual void ClearDepthStencilView(::ID3D12GraphicsCommandList& receiver, D3D12_CPU_DESCRIPTOR_HANDLE stubArg0, D3D12_CLEAR_FLAGS stubArg1, float stubArg2, UINT8 stubArg3, unsigned int stubArg4, const D3D12_RECT * stubArg5) = 0;
    /** Defines the ID3D12GraphicsCommandList::RSSetViewports operation for the backend. */
    public:virtual void RSSetViewports(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_VIEWPORT * stubArg1) = 0;
    /** Defines the ID3D12GraphicsCommandList::RSSetScissorRects operation for the backend. */
    public:virtual void RSSetScissorRects(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_RECT * stubArg1) = 0;
    /** Defines the ID3D12GraphicsCommandList::SetDescriptorHeaps operation for the backend. */
    public:virtual void SetDescriptorHeaps(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, ID3D12DescriptorHeap *const * stubArg1) = 0;
    /** Defines the ID3D12GraphicsCommandList::SetGraphicsRootSignature operation for the backend. */
    public:virtual void SetGraphicsRootSignature(::ID3D12GraphicsCommandList& receiver, ID3D12RootSignature * stubArg0) = 0;
    /** Defines the ID3D12GraphicsCommandList::SetGraphicsRoot32BitConstants operation for the backend. */
    public:virtual void SetGraphicsRoot32BitConstants(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, unsigned int stubArg1, const void * stubArg2, unsigned int stubArg3) = 0;
    /** Defines the ID3D12GraphicsCommandList::SetGraphicsRootDescriptorTable operation for the backend. */
    public:virtual void SetGraphicsRootDescriptorTable(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, D3D12_GPU_DESCRIPTOR_HANDLE stubArg1) = 0;
    /** Defines the ID3D12GraphicsCommandList::IASetPrimitiveTopology operation for the backend. */
    public:virtual void IASetPrimitiveTopology(::ID3D12GraphicsCommandList& receiver, D3D_PRIMITIVE_TOPOLOGY stubArg0) = 0;
    /** Defines the ID3D12GraphicsCommandList::IASetVertexBuffers operation for the backend. */
    public:virtual void IASetVertexBuffers(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, unsigned int stubArg1, const D3D12_VERTEX_BUFFER_VIEW * stubArg2) = 0;
    /** Defines the ID3D12GraphicsCommandList::DrawInstanced operation for the backend. */
    public:virtual void DrawInstanced(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, unsigned int stubArg1, unsigned int stubArg2, unsigned int stubArg3) = 0;
};

} // namespace odx::dri::d3d12::generic
