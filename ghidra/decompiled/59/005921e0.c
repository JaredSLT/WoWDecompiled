
void __fastcall CGxDeviceOpenGl_FreeCImVector(int param_1)

{
  *(undefined4 *)(param_1 + 0x286c) = 0;
  *(undefined4 *)(param_1 + 0x2868) = 0;
  if (*(int *)(param_1 + 0x2878) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x2878),s___AVCImVector_NTempest___0084f09c,0xfffffffe,0);
  }
  *(undefined4 *)(param_1 + 0x2870) = 0;
  *(undefined4 *)(param_1 + 0x2874) = 0;
  *(undefined4 *)(param_1 + 0x2878) = 0;
  return;
}

