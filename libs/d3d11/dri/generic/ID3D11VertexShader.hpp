// OpenDX DRI stub generator SHA-256: 7b7dccdd60f2c95fe0d39e9c35a2afeaf3de37b020f0d7f6aa9a26f046a97252
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d11.h>

namespace odx::dri::d3d11::generic {

/** Defines the native SDK operations required for ID3D11VertexShader. */
class ID3D11VertexShaderContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D11VertexShaderContract() = default;
    /** Defines the ID3D11VertexShader::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D11VertexShader& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D11VertexShader::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D11VertexShader& receiver) = 0;
    /** Defines the ID3D11VertexShader::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D11VertexShader& receiver) = 0;
    /** Defines the ID3D11VertexShader::GetDevice operation for the backend. */
    public:virtual void WINAPI GetDevice(::ID3D11VertexShader& receiver, ID3D11Device ** ppDevice) = 0;
    /** Defines the ID3D11VertexShader::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::ID3D11VertexShader& receiver, REFIID guid, unsigned int * pDataSize, void * pData) = 0;
    /** Defines the ID3D11VertexShader::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::ID3D11VertexShader& receiver, REFIID guid, unsigned int DataSize, const void * pData) = 0;
    /** Defines the ID3D11VertexShader::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::ID3D11VertexShader& receiver, REFIID guid, const OpenDXUnknown * pData) = 0;
};

} // namespace odx::dri::d3d11::generic
