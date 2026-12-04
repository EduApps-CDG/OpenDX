// OpenDX DRI stub generator SHA-256: 26dd634f64de0f86dff7b9a5ed09af3b704aec08a3522e6e90bb3adc37df5ee8
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d12.h>

namespace odx::dri::d3d12::generic {

/** Defines the native SDK operations required for ID3D12GraphicsCommandList. */
class ID3D12GraphicsCommandListContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D12GraphicsCommandListContract() = default;
    /** Defines the ID3D12GraphicsCommandList::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D12GraphicsCommandList::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the ID3D12GraphicsCommandList::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the ID3D12GraphicsCommandList::Close operation for the backend. */
    public:virtual HRESULT Close(::odx::dri::NativeCall<HRESULT> native) = 0;
    /** Defines the ID3D12GraphicsCommandList::Reset operation for the backend. */
    public:virtual HRESULT Reset(::odx::dri::NativeCall<HRESULT> native, ID3D12CommandAllocator * stubArg0, ID3D12PipelineState * stubArg1) = 0;
    /** Defines the ID3D12GraphicsCommandList::ResourceBarrier operation for the backend. */
    public:virtual void ResourceBarrier(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_RESOURCE_BARRIER * stubArg1) = 0;
    /** Defines the ID3D12GraphicsCommandList::CopyTextureRegion operation for the backend. */
    public:virtual void CopyTextureRegion(::odx::dri::NativeCall<void> native, const D3D12_TEXTURE_COPY_LOCATION * stubArg0, unsigned int stubArg1, unsigned int stubArg2, unsigned int stubArg3, const D3D12_TEXTURE_COPY_LOCATION * stubArg4, const D3D12_BOX * stubArg5) = 0;
    /** Defines the ID3D12GraphicsCommandList::OMSetRenderTargets operation for the backend. */
    public:virtual void OMSetRenderTargets(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_CPU_DESCRIPTOR_HANDLE * stubArg1, bool stubArg2, const D3D12_CPU_DESCRIPTOR_HANDLE * stubArg3) = 0;
    /** Defines the ID3D12GraphicsCommandList::ClearRenderTargetView operation for the backend. */
    public:virtual void ClearRenderTargetView(::odx::dri::NativeCall<void> native, D3D12_CPU_DESCRIPTOR_HANDLE stubArg0, const float * stubArg1, unsigned int stubArg2, const D3D12_RECT * stubArg3) = 0;
    /** Defines the ID3D12GraphicsCommandList::ClearDepthStencilView operation for the backend. */
    public:virtual void ClearDepthStencilView(::odx::dri::NativeCall<void> native, D3D12_CPU_DESCRIPTOR_HANDLE stubArg0, D3D12_CLEAR_FLAGS stubArg1, float stubArg2, UINT8 stubArg3, unsigned int stubArg4, const D3D12_RECT * stubArg5) = 0;
    /** Defines the ID3D12GraphicsCommandList::RSSetViewports operation for the backend. */
    public:virtual void RSSetViewports(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_VIEWPORT * stubArg1) = 0;
    /** Defines the ID3D12GraphicsCommandList::RSSetScissorRects operation for the backend. */
    public:virtual void RSSetScissorRects(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_RECT * stubArg1) = 0;
    /** Defines the ID3D12GraphicsCommandList::SetDescriptorHeaps operation for the backend. */
    public:virtual void SetDescriptorHeaps(::odx::dri::NativeCall<void> native, unsigned int stubArg0, ID3D12DescriptorHeap *const * stubArg1) = 0;
    /** Defines the ID3D12GraphicsCommandList::SetGraphicsRootSignature operation for the backend. */
    public:virtual void SetGraphicsRootSignature(::odx::dri::NativeCall<void> native, ID3D12RootSignature * stubArg0) = 0;
    /** Defines the ID3D12GraphicsCommandList::SetGraphicsRoot32BitConstants operation for the backend. */
    public:virtual void SetGraphicsRoot32BitConstants(::odx::dri::NativeCall<void> native, unsigned int stubArg0, unsigned int stubArg1, const void * stubArg2, unsigned int stubArg3) = 0;
    /** Defines the ID3D12GraphicsCommandList::SetGraphicsRootDescriptorTable operation for the backend. */
    public:virtual void SetGraphicsRootDescriptorTable(::odx::dri::NativeCall<void> native, unsigned int stubArg0, D3D12_GPU_DESCRIPTOR_HANDLE stubArg1) = 0;
    /** Defines the ID3D12GraphicsCommandList::IASetPrimitiveTopology operation for the backend. */
    public:virtual void IASetPrimitiveTopology(::odx::dri::NativeCall<void> native, D3D_PRIMITIVE_TOPOLOGY stubArg0) = 0;
    /** Defines the ID3D12GraphicsCommandList::IASetVertexBuffers operation for the backend. */
    public:virtual void IASetVertexBuffers(::odx::dri::NativeCall<void> native, unsigned int stubArg0, unsigned int stubArg1, const D3D12_VERTEX_BUFFER_VIEW * stubArg2) = 0;
    /** Defines the ID3D12GraphicsCommandList::DrawInstanced operation for the backend. */
    public:virtual void DrawInstanced(::odx::dri::NativeCall<void> native, unsigned int stubArg0, unsigned int stubArg1, unsigned int stubArg2, unsigned int stubArg3) = 0;
};

} // namespace odx::dri::d3d12::generic
