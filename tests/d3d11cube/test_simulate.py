#!/usr/bin/env python3
"""Integration checks for launcher arguments, failures and child exit status."""
import importlib.util
import json
import os
from pathlib import Path
import subprocess
import sys
sys.dont_write_bytecode = True
import unittest
from unittest.mock import patch

ROOT = Path(__file__).resolve().parents[2]
SIMULATE = str(ROOT / 'simulate.sh')

class LauncherTests(unittest.TestCase):
    def run_launcher(self, *args, env=None):
        return subprocess.run([SIMULATE, *args], text=True, capture_output=True, env=env)

    def test_arguments_and_profile(self):
        args = ['argument with spaces', '', '$HOME; echo unexpected', '--option']
        result = self.run_launcher('amdgpu', '--', sys.executable, '-c',
                                   'import json,os,sys; print(json.dumps([sys.argv[1:],os.environ.get("ODX_SIMULATED_DRM"),os.environ.get("AMDGPU_GPU_ID")]))', *args)
        self.assertEqual(result.returncode, 0, result.stderr)
        actual = json.loads(result.stdout)
        self.assertEqual(actual[0], args)
        if actual[1] is not None:
            self.assertEqual(actual[1:], ['amdgpu', os.environ.get('AMDGPU_GPU_ID', 'renoir')])
            self.assertIn('shim amdgpu', result.stderr)
        else:
            self.assertIn('physical amdgpu', result.stderr)

    def test_exit_status(self):
        self.assertEqual(self.run_launcher('amdgpu', '--', 'sh', '-c', 'exit 37').returncode, 37)

    def test_signal_status(self):
        self.assertEqual(self.run_launcher("amdgpu", "--", "sh", "-c", "kill -TERM $$").returncode, -15)

    def test_unknown_driver_and_missing_command(self):
        self.assertNotEqual(self.run_launcher('wrong', '--', 'true').returncode, 0)
        self.assertNotEqual(self.run_launcher('amdgpu', '--').returncode, 0)

    def test_explicit_wrong_device(self):
        env = dict(os.environ, OPENDX_DRM_DEVICE='/dev/null')
        result = self.run_launcher('amdgpu', '--', 'true', env=env)
        self.assertNotEqual(result.returncode, 0)
        self.assertIn('expected amdgpu', result.stderr)

    def test_unavailable_xe_is_not_i915(self):
        result = self.run_launcher('xe', '--', 'true')
        if result.returncode == 0:
            self.skipTest('Xe hardware or a shim is available')
        self.assertIn('libxe_noop_drm_shim.so', result.stderr)
        self.assertIn('No other driver', result.stderr)

    def test_multiple_physical_adapters(self):
        spec = importlib.util.spec_from_file_location('drm_probe', ROOT / 'tools/simulation/probe.py')
        probe = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(probe)
        nodes = ['/dev/dri/renderD128', '/dev/dri/renderD129']
        with patch.object(sys, 'argv', ['probe.py', 'amdgpu', 'physical', '']), \
             patch.object(probe.ctypes, 'CDLL'), patch.object(probe.ctypes.util, 'find_library', return_value='libdrm.so.2'), \
             patch.object(probe.glob, 'glob', return_value=nodes), \
             patch.object(probe, 'driver_for', side_effect=lambda lib, path: 'amdgpu' if path.endswith('129') else 'i915'), \
             patch('builtins.print') as output:
            self.assertEqual(probe.main(), 0)
            output.assert_called_once_with(nodes[1])

if __name__ == '__main__':
    unittest.main()
