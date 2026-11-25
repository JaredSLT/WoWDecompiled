
void __fastcall CameraClip_ReleaseModel48(int param_1)

{
  if (*(int *)(param_1 + 0x48) != 0) {
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xfffffffb;
    if (*(int *)(param_1 + 0x50) != 0) {
      Fastcall_ReleaseAndDeleteAtZero();
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    M2Model_Release();
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}

