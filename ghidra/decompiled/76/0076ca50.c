
void __fastcall Vtable81c608_ReleaseM2ThenDestroyMembers(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0081c608;
  param_1[9] = &PTR_FUN_0081c5d8;
  if (param_1[199] != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  if (param_1[0xc6] != 0) {
    M2Model_Release();
  }
  if (param_1[0xc5] != 0) {
    M2Scene_Release();
  }
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0xf3);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0xf5);
  thunk_LightRec_Unlink64();
  CSimpleFrame_DestroyMembers();
  return;
}

