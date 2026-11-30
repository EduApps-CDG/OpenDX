#pragma once
#include <d3d9.h>

class D3DObject {
    public:D3DObject(IDirect3DDevice9* device);
    protected:IDirect3DDevice9* m_device;
};