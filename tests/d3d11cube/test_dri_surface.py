#!/usr/bin/env python3
"""Guard the distinction between implemented roots, inherited delegates and unimplemented methods."""
from pathlib import Path
import re
import subprocess
import unittest

ROOT = Path(__file__).resolve().parents[2]
DRI = ROOT / 'libs/d3d11/dri'
STUB = re.compile(r'//[ \t]*@stub([^a-zA-Z0-9_]|$)')

class DriSurfaceTests(unittest.TestCase):
    def test_connected_roots(self):
        for driver, generation in [('amdgpu', 'VEGA6'), ('xe', 'Gen12'), ('i915', 'SandyBridge')]:
            for interface, method in [('ID3D11Buffer', 'GetDesc'), ('ID3D11DeviceContext', 'Draw'), ('exports', 'D3D11CreateDevice')]:
                with self.subTest(driver=driver, method=method):
                    text = (DRI / driver / generation / interface / (method + '.cpp')).read_text()
                    self.assertIsNone(STUB.search(text))
                    self.assertIn('::native::', text)

    def test_unimplemented_stays_stub(self):
        for interface, method in [('ID3D11Buffer', 'SetEvictionPriority'), ('ID3D11Device', 'CreateDeferredContext'), ('ID3D11Buffer', 'GetPrivateData')]:
            with self.subTest(method=method):
                self.assertIsNotNone(STUB.search((DRI / 'amdgpu/VEGA6' / interface / (method + '.cpp')).read_text()))

    def test_inherited_stays_stub(self):
        text = (DRI / 'xe/XeLpPlus/ID3D11Buffer/GetDesc.cpp').read_text()
        self.assertIsNotNone(STUB.search(text))
        self.assertIn('::xe::Gen12::ID3D11BufferStub::GetDesc', text)

    def test_coverage_sees_the_generated_surface(self):
        result = subprocess.run([str(ROOT / 'coverage.sh')], capture_output=True, text=True, check=True)
        match = re.search(r'd3d11.dll: (\d+)/(\d+)', result.stdout)
        self.assertIsNotNone(match)
        self.assertGreater(int(match[1]), 0)
        self.assertGreater(int(match[2]), int(match[1]))
        self.assertFalse((ROOT / 'libs/d3d11/native.cpp').exists())
        self.assertFalse((ROOT / 'libs/d3d11/unsupported.hpp').exists())

if __name__ == '__main__':
    unittest.main()
