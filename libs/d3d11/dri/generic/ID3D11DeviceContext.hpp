// OpenDX DRI stub generator SHA-256: 4e4450f3b0a90487d165ce5646f4fe21aa95c968d215fedf1491d700c982122f
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d11.h>

namespace odx::dri::d3d11::generic {

/** Defines the native SDK operations required for ID3D11DeviceContext. */
class ID3D11DeviceContextContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D11DeviceContextContract() = default;
    /** Defines the ID3D11DeviceContext::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D11DeviceContext& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D11DeviceContext::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D11DeviceContext& receiver) = 0;
    /** Defines the ID3D11DeviceContext::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D11DeviceContext& receiver) = 0;
    /** Defines the ID3D11DeviceContext::GetDevice operation for the backend. */
    public:virtual void WINAPI GetDevice(::ID3D11DeviceContext& receiver, ID3D11Device ** ppDevice) = 0;
    /** Defines the ID3D11DeviceContext::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::ID3D11DeviceContext& receiver, REFIID guid, unsigned int * pDataSize, void * pData) = 0;
    /** Defines the ID3D11DeviceContext::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::ID3D11DeviceContext& receiver, REFIID guid, unsigned int DataSize, const void * pData) = 0;
    /** Defines the ID3D11DeviceContext::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::ID3D11DeviceContext& receiver, REFIID guid, const OpenDXUnknown * pData) = 0;
    /** Defines the ID3D11DeviceContext::VSSetConstantBuffers operation for the backend. */
    public:virtual void WINAPI VSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) = 0;
    /** Defines the ID3D11DeviceContext::PSSetShaderResources operation for the backend. */
    public:virtual void WINAPI PSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) = 0;
    /** Defines the ID3D11DeviceContext::PSSetShader operation for the backend. */
    public:virtual void WINAPI PSSetShader(::ID3D11DeviceContext& receiver, ID3D11PixelShader * pPixelShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) = 0;
    /** Defines the ID3D11DeviceContext::PSSetSamplers operation for the backend. */
    public:virtual void WINAPI PSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) = 0;
    /** Defines the ID3D11DeviceContext::VSSetShader operation for the backend. */
    public:virtual void WINAPI VSSetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader * pVertexShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) = 0;
    /** Defines the ID3D11DeviceContext::DrawIndexed operation for the backend. */
    public:virtual void WINAPI DrawIndexed(::ID3D11DeviceContext& receiver, unsigned int IndexCount, unsigned int StartIndexLocation, INT BaseVertexLocation) = 0;
    /** Defines the ID3D11DeviceContext::Draw operation for the backend. */
    public:virtual void WINAPI Draw(::ID3D11DeviceContext& receiver, unsigned int VertexCount, unsigned int StartVertexLocation) = 0;
    /** Defines the ID3D11DeviceContext::Map operation for the backend. */
    public:virtual HRESULT WINAPI Map(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource, D3D11_MAP MapType, unsigned int MapFlags, D3D11_MAPPED_SUBRESOURCE * pMappedResource) = 0;
    /** Defines the ID3D11DeviceContext::Unmap operation for the backend. */
    public:virtual void WINAPI Unmap(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource) = 0;
    /** Defines the ID3D11DeviceContext::PSSetConstantBuffers operation for the backend. */
    public:virtual void WINAPI PSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) = 0;
    /** Defines the ID3D11DeviceContext::IASetInputLayout operation for the backend. */
    public:virtual void WINAPI IASetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout * pInputLayout) = 0;
    /** Defines the ID3D11DeviceContext::IASetVertexBuffers operation for the backend. */
    public:virtual void WINAPI IASetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppVertexBuffers, const unsigned int * pStrides, const unsigned int * pOffsets) = 0;
    /** Defines the ID3D11DeviceContext::IASetIndexBuffer operation for the backend. */
    public:virtual void WINAPI IASetIndexBuffer(::ID3D11DeviceContext& receiver, ID3D11Buffer * pIndexBuffer, DXGI_FORMAT Format, unsigned int Offset) = 0;
    /** Defines the ID3D11DeviceContext::DrawIndexedInstanced operation for the backend. */
    public:virtual void WINAPI DrawIndexedInstanced(::ID3D11DeviceContext& receiver, unsigned int IndexCountPerInstance, unsigned int InstanceCount, unsigned int StartIndexLocation, INT BaseVertexLocation, unsigned int StartInstanceLocation) = 0;
    /** Defines the ID3D11DeviceContext::DrawInstanced operation for the backend. */
    public:virtual void WINAPI DrawInstanced(::ID3D11DeviceContext& receiver, unsigned int VertexCountPerInstance, unsigned int InstanceCount, unsigned int StartVertexLocation, unsigned int StartInstanceLocation) = 0;
    /** Defines the ID3D11DeviceContext::GSSetConstantBuffers operation for the backend. */
    public:virtual void WINAPI GSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) = 0;
    /** Defines the ID3D11DeviceContext::GSSetShader operation for the backend. */
    public:virtual void WINAPI GSSetShader(::ID3D11DeviceContext& receiver, ID3D11GeometryShader * pShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) = 0;
    /** Defines the ID3D11DeviceContext::IASetPrimitiveTopology operation for the backend. */
    public:virtual void WINAPI IASetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY Topology) = 0;
    /** Defines the ID3D11DeviceContext::VSSetShaderResources operation for the backend. */
    public:virtual void WINAPI VSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) = 0;
    /** Defines the ID3D11DeviceContext::VSSetSamplers operation for the backend. */
    public:virtual void WINAPI VSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) = 0;
    /** Defines the ID3D11DeviceContext::Begin operation for the backend. */
    public:virtual void WINAPI Begin(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync) = 0;
    /** Defines the ID3D11DeviceContext::End operation for the backend. */
    public:virtual void WINAPI End(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync) = 0;
    /** Defines the ID3D11DeviceContext::GetData operation for the backend. */
    public:virtual HRESULT WINAPI GetData(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync, void * pData, unsigned int DataSize, unsigned int GetDataFlags) = 0;
    /** Defines the ID3D11DeviceContext::SetPredication operation for the backend. */
    public:virtual void WINAPI SetPredication(::ID3D11DeviceContext& receiver, ID3D11Predicate * pPredicate, bool PredicateValue) = 0;
    /** Defines the ID3D11DeviceContext::GSSetShaderResources operation for the backend. */
    public:virtual void WINAPI GSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) = 0;
    /** Defines the ID3D11DeviceContext::GSSetSamplers operation for the backend. */
    public:virtual void WINAPI GSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) = 0;
    /** Defines the ID3D11DeviceContext::OMSetRenderTargets operation for the backend. */
    public:virtual void WINAPI OMSetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView) = 0;
    /** Defines the ID3D11DeviceContext::OMSetRenderTargetsAndUnorderedAccessViews operation for the backend. */
    public:virtual void WINAPI OMSetRenderTargetsAndUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int NumRTVs, ID3D11RenderTargetView *const * ppRenderTargetViews, ID3D11DepthStencilView * pDepthStencilView, unsigned int UAVStartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView *const * ppUnorderedAccessViews, const unsigned int * pUAVInitialCounts) = 0;
    /** Defines the ID3D11DeviceContext::OMSetBlendState operation for the backend. */
    public:virtual void WINAPI OMSetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState * pBlendState, const FLOAT * BlendFactor, unsigned int SampleMask) = 0;
    /** Defines the ID3D11DeviceContext::OMSetDepthStencilState operation for the backend. */
    public:virtual void WINAPI OMSetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState * pDepthStencilState, unsigned int StencilRef) = 0;
    /** Defines the ID3D11DeviceContext::SOSetTargets operation for the backend. */
    public:virtual void WINAPI SOSetTargets(::ID3D11DeviceContext& receiver, unsigned int NumBuffers, ID3D11Buffer *const * ppSOTargets, const unsigned int * pOffsets) = 0;
    /** Defines the ID3D11DeviceContext::DrawAuto operation for the backend. */
    public:virtual void WINAPI DrawAuto(::ID3D11DeviceContext& receiver) = 0;
    /** Defines the ID3D11DeviceContext::DrawIndexedInstancedIndirect operation for the backend. */
    public:virtual void WINAPI DrawIndexedInstancedIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) = 0;
    /** Defines the ID3D11DeviceContext::DrawInstancedIndirect operation for the backend. */
    public:virtual void WINAPI DrawInstancedIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) = 0;
    /** Defines the ID3D11DeviceContext::Dispatch operation for the backend. */
    public:virtual void WINAPI Dispatch(::ID3D11DeviceContext& receiver, unsigned int ThreadGroupCountX, unsigned int ThreadGroupCountY, unsigned int ThreadGroupCountZ) = 0;
    /** Defines the ID3D11DeviceContext::DispatchIndirect operation for the backend. */
    public:virtual void WINAPI DispatchIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) = 0;
    /** Defines the ID3D11DeviceContext::RSSetState operation for the backend. */
    public:virtual void WINAPI RSSetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState * pRasterizerState) = 0;
    /** Defines the ID3D11DeviceContext::RSSetViewports operation for the backend. */
    public:virtual void WINAPI RSSetViewports(::ID3D11DeviceContext& receiver, unsigned int NumViewports, const D3D11_VIEWPORT * pViewports) = 0;
    /** Defines the ID3D11DeviceContext::RSSetScissorRects operation for the backend. */
    public:virtual void WINAPI RSSetScissorRects(::ID3D11DeviceContext& receiver, unsigned int NumRects, const D3D11_RECT * pRects) = 0;
    /** Defines the ID3D11DeviceContext::CopySubresourceRegion operation for the backend. */
    public:virtual void WINAPI CopySubresourceRegion(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, unsigned int DstX, unsigned int DstY, unsigned int DstZ, ID3D11Resource * pSrcResource, unsigned int SrcSubresource, const D3D11_BOX * pSrcBox) = 0;
    /** Defines the ID3D11DeviceContext::CopyResource operation for the backend. */
    public:virtual void WINAPI CopyResource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, ID3D11Resource * pSrcResource) = 0;
    /** Defines the ID3D11DeviceContext::UpdateSubresource operation for the backend. */
    public:virtual void WINAPI UpdateSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, const D3D11_BOX * pDstBox, const void * pSrcData, unsigned int SrcRowPitch, unsigned int SrcDepthPitch) = 0;
    /** Defines the ID3D11DeviceContext::CopyStructureCount operation for the backend. */
    public:virtual void WINAPI CopyStructureCount(::ID3D11DeviceContext& receiver, ID3D11Buffer * pDstBuffer, unsigned int DstAlignedByteOffset, ID3D11UnorderedAccessView * pSrcView) = 0;
    /** Defines the ID3D11DeviceContext::ClearRenderTargetView operation for the backend. */
    public:virtual void WINAPI ClearRenderTargetView(::ID3D11DeviceContext& receiver, ID3D11RenderTargetView * pRenderTargetView, const FLOAT * ColorRGBA) = 0;
    /** Defines the ID3D11DeviceContext::ClearUnorderedAccessViewUint operation for the backend. */
    public:virtual void WINAPI ClearUnorderedAccessViewUint(::ID3D11DeviceContext& receiver, ID3D11UnorderedAccessView * pUnorderedAccessView, const unsigned int * Values) = 0;
    /** Defines the ID3D11DeviceContext::ClearUnorderedAccessViewFloat operation for the backend. */
    public:virtual void WINAPI ClearUnorderedAccessViewFloat(::ID3D11DeviceContext& receiver, ID3D11UnorderedAccessView * pUnorderedAccessView, const FLOAT * Values) = 0;
    /** Defines the ID3D11DeviceContext::ClearDepthStencilView operation for the backend. */
    public:virtual void WINAPI ClearDepthStencilView(::ID3D11DeviceContext& receiver, ID3D11DepthStencilView * pDepthStencilView, unsigned int ClearFlags, FLOAT Depth, UINT8 Stencil) = 0;
    /** Defines the ID3D11DeviceContext::GenerateMips operation for the backend. */
    public:virtual void WINAPI GenerateMips(::ID3D11DeviceContext& receiver, ID3D11ShaderResourceView * pShaderResourceView) = 0;
    /** Defines the ID3D11DeviceContext::SetResourceMinLOD operation for the backend. */
    public:virtual void WINAPI SetResourceMinLOD(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, FLOAT MinLOD) = 0;
    /** Defines the ID3D11DeviceContext::GetResourceMinLOD operation for the backend. */
    public:virtual FLOAT WINAPI GetResourceMinLOD(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource) = 0;
    /** Defines the ID3D11DeviceContext::ResolveSubresource operation for the backend. */
    public:virtual void WINAPI ResolveSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, ID3D11Resource * pSrcResource, unsigned int SrcSubresource, DXGI_FORMAT Format) = 0;
    /** Defines the ID3D11DeviceContext::ExecuteCommandList operation for the backend. */
    public:virtual void WINAPI ExecuteCommandList(::ID3D11DeviceContext& receiver, ID3D11CommandList * pCommandList, bool RestoreContextState) = 0;
    /** Defines the ID3D11DeviceContext::HSSetShaderResources operation for the backend. */
    public:virtual void WINAPI HSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) = 0;
    /** Defines the ID3D11DeviceContext::HSSetShader operation for the backend. */
    public:virtual void WINAPI HSSetShader(::ID3D11DeviceContext& receiver, ID3D11HullShader * pHullShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) = 0;
    /** Defines the ID3D11DeviceContext::HSSetSamplers operation for the backend. */
    public:virtual void WINAPI HSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) = 0;
    /** Defines the ID3D11DeviceContext::HSSetConstantBuffers operation for the backend. */
    public:virtual void WINAPI HSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) = 0;
    /** Defines the ID3D11DeviceContext::DSSetShaderResources operation for the backend. */
    public:virtual void WINAPI DSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) = 0;
    /** Defines the ID3D11DeviceContext::DSSetShader operation for the backend. */
    public:virtual void WINAPI DSSetShader(::ID3D11DeviceContext& receiver, ID3D11DomainShader * pDomainShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) = 0;
    /** Defines the ID3D11DeviceContext::DSSetSamplers operation for the backend. */
    public:virtual void WINAPI DSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) = 0;
    /** Defines the ID3D11DeviceContext::DSSetConstantBuffers operation for the backend. */
    public:virtual void WINAPI DSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) = 0;
    /** Defines the ID3D11DeviceContext::CSSetShaderResources operation for the backend. */
    public:virtual void WINAPI CSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) = 0;
    /** Defines the ID3D11DeviceContext::CSSetUnorderedAccessViews operation for the backend. */
    public:virtual void WINAPI CSSetUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView *const * ppUnorderedAccessViews, const unsigned int * pUAVInitialCounts) = 0;
    /** Defines the ID3D11DeviceContext::CSSetShader operation for the backend. */
    public:virtual void WINAPI CSSetShader(::ID3D11DeviceContext& receiver, ID3D11ComputeShader * pComputeShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) = 0;
    /** Defines the ID3D11DeviceContext::CSSetSamplers operation for the backend. */
    public:virtual void WINAPI CSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) = 0;
    /** Defines the ID3D11DeviceContext::CSSetConstantBuffers operation for the backend. */
    public:virtual void WINAPI CSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) = 0;
    /** Defines the ID3D11DeviceContext::VSGetConstantBuffers operation for the backend. */
    public:virtual void WINAPI VSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) = 0;
    /** Defines the ID3D11DeviceContext::PSGetShaderResources operation for the backend. */
    public:virtual void WINAPI PSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) = 0;
    /** Defines the ID3D11DeviceContext::PSGetShader operation for the backend. */
    public:virtual void WINAPI PSGetShader(::ID3D11DeviceContext& receiver, ID3D11PixelShader ** ppPixelShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) = 0;
    /** Defines the ID3D11DeviceContext::PSGetSamplers operation for the backend. */
    public:virtual void WINAPI PSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) = 0;
    /** Defines the ID3D11DeviceContext::VSGetShader operation for the backend. */
    public:virtual void WINAPI VSGetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader ** ppVertexShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) = 0;
    /** Defines the ID3D11DeviceContext::PSGetConstantBuffers operation for the backend. */
    public:virtual void WINAPI PSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) = 0;
    /** Defines the ID3D11DeviceContext::IAGetInputLayout operation for the backend. */
    public:virtual void WINAPI IAGetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout ** ppInputLayout) = 0;
    /** Defines the ID3D11DeviceContext::IAGetVertexBuffers operation for the backend. */
    public:virtual void WINAPI IAGetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppVertexBuffers, unsigned int * pStrides, unsigned int * pOffsets) = 0;
    /** Defines the ID3D11DeviceContext::IAGetIndexBuffer operation for the backend. */
    public:virtual void WINAPI IAGetIndexBuffer(::ID3D11DeviceContext& receiver, ID3D11Buffer ** pIndexBuffer, DXGI_FORMAT * Format, unsigned int * Offset) = 0;
    /** Defines the ID3D11DeviceContext::GSGetConstantBuffers operation for the backend. */
    public:virtual void WINAPI GSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) = 0;
    /** Defines the ID3D11DeviceContext::GSGetShader operation for the backend. */
    public:virtual void WINAPI GSGetShader(::ID3D11DeviceContext& receiver, ID3D11GeometryShader ** ppGeometryShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) = 0;
    /** Defines the ID3D11DeviceContext::IAGetPrimitiveTopology operation for the backend. */
    public:virtual void WINAPI IAGetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY * pTopology) = 0;
    /** Defines the ID3D11DeviceContext::VSGetShaderResources operation for the backend. */
    public:virtual void WINAPI VSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) = 0;
    /** Defines the ID3D11DeviceContext::VSGetSamplers operation for the backend. */
    public:virtual void WINAPI VSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) = 0;
    /** Defines the ID3D11DeviceContext::GetPredication operation for the backend. */
    public:virtual void WINAPI GetPredication(::ID3D11DeviceContext& receiver, ID3D11Predicate ** ppPredicate, bool * pPredicateValue) = 0;
    /** Defines the ID3D11DeviceContext::GSGetShaderResources operation for the backend. */
    public:virtual void WINAPI GSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) = 0;
    /** Defines the ID3D11DeviceContext::GSGetSamplers operation for the backend. */
    public:virtual void WINAPI GSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) = 0;
    /** Defines the ID3D11DeviceContext::OMGetRenderTargets operation for the backend. */
    public:virtual void WINAPI OMGetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView ** ppRenderTargetViews, ID3D11DepthStencilView ** ppDepthStencilView) = 0;
    /** Defines the ID3D11DeviceContext::OMGetRenderTargetsAndUnorderedAccessViews operation for the backend. */
    public:virtual void WINAPI OMGetRenderTargetsAndUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int NumRTVs, ID3D11RenderTargetView ** ppRenderTargetViews, ID3D11DepthStencilView ** ppDepthStencilView, unsigned int UAVStartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView ** ppUnorderedAccessViews) = 0;
    /** Defines the ID3D11DeviceContext::OMGetBlendState operation for the backend. */
    public:virtual void WINAPI OMGetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState ** ppBlendState, FLOAT * BlendFactor, unsigned int * pSampleMask) = 0;
    /** Defines the ID3D11DeviceContext::OMGetDepthStencilState operation for the backend. */
    public:virtual void WINAPI OMGetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState ** ppDepthStencilState, unsigned int * pStencilRef) = 0;
    /** Defines the ID3D11DeviceContext::SOGetTargets operation for the backend. */
    public:virtual void WINAPI SOGetTargets(::ID3D11DeviceContext& receiver, unsigned int NumBuffers, ID3D11Buffer ** ppSOTargets) = 0;
    /** Defines the ID3D11DeviceContext::RSGetState operation for the backend. */
    public:virtual void WINAPI RSGetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState ** ppRasterizerState) = 0;
    /** Defines the ID3D11DeviceContext::RSGetViewports operation for the backend. */
    public:virtual void WINAPI RSGetViewports(::ID3D11DeviceContext& receiver, unsigned int * pNumViewports, D3D11_VIEWPORT * pViewports) = 0;
    /** Defines the ID3D11DeviceContext::RSGetScissorRects operation for the backend. */
    public:virtual void WINAPI RSGetScissorRects(::ID3D11DeviceContext& receiver, unsigned int * pNumRects, D3D11_RECT * pRects) = 0;
    /** Defines the ID3D11DeviceContext::HSGetShaderResources operation for the backend. */
    public:virtual void WINAPI HSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) = 0;
    /** Defines the ID3D11DeviceContext::HSGetShader operation for the backend. */
    public:virtual void WINAPI HSGetShader(::ID3D11DeviceContext& receiver, ID3D11HullShader ** ppHullShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) = 0;
    /** Defines the ID3D11DeviceContext::HSGetSamplers operation for the backend. */
    public:virtual void WINAPI HSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) = 0;
    /** Defines the ID3D11DeviceContext::HSGetConstantBuffers operation for the backend. */
    public:virtual void WINAPI HSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) = 0;
    /** Defines the ID3D11DeviceContext::DSGetShaderResources operation for the backend. */
    public:virtual void WINAPI DSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) = 0;
    /** Defines the ID3D11DeviceContext::DSGetShader operation for the backend. */
    public:virtual void WINAPI DSGetShader(::ID3D11DeviceContext& receiver, ID3D11DomainShader ** ppDomainShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) = 0;
    /** Defines the ID3D11DeviceContext::DSGetSamplers operation for the backend. */
    public:virtual void WINAPI DSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) = 0;
    /** Defines the ID3D11DeviceContext::DSGetConstantBuffers operation for the backend. */
    public:virtual void WINAPI DSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) = 0;
    /** Defines the ID3D11DeviceContext::CSGetShaderResources operation for the backend. */
    public:virtual void WINAPI CSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) = 0;
    /** Defines the ID3D11DeviceContext::CSGetUnorderedAccessViews operation for the backend. */
    public:virtual void WINAPI CSGetUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView ** ppUnorderedAccessViews) = 0;
    /** Defines the ID3D11DeviceContext::CSGetShader operation for the backend. */
    public:virtual void WINAPI CSGetShader(::ID3D11DeviceContext& receiver, ID3D11ComputeShader ** ppComputeShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) = 0;
    /** Defines the ID3D11DeviceContext::CSGetSamplers operation for the backend. */
    public:virtual void WINAPI CSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) = 0;
    /** Defines the ID3D11DeviceContext::CSGetConstantBuffers operation for the backend. */
    public:virtual void WINAPI CSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) = 0;
    /** Defines the ID3D11DeviceContext::ClearState operation for the backend. */
    public:virtual void WINAPI ClearState(::ID3D11DeviceContext& receiver) = 0;
    /** Defines the ID3D11DeviceContext::Flush operation for the backend. */
    public:virtual void WINAPI Flush(::ID3D11DeviceContext& receiver) = 0;
    /** Defines the ID3D11DeviceContext::GetType operation for the backend. */
    public:virtual D3D11_DEVICE_CONTEXT_TYPE WINAPI GetType(::ID3D11DeviceContext& receiver) = 0;
    /** Defines the ID3D11DeviceContext::GetContextFlags operation for the backend. */
    public:virtual unsigned int WINAPI GetContextFlags(::ID3D11DeviceContext& receiver) = 0;
    /** Defines the ID3D11DeviceContext::FinishCommandList operation for the backend. */
    public:virtual HRESULT WINAPI FinishCommandList(::ID3D11DeviceContext& receiver, bool RestoreDeferredContextState, ID3D11CommandList ** ppCommandList) = 0;
};

} // namespace odx::dri::d3d11::generic
