
void __fastcall Unit_C_ReleaseOverheadModel(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xb2c) != 0) {
    iVar1 = M2Model_GetField1cc();
    if (iVar1 != 0) {
      M2SceneNode_UnlinkAndRelease();
    }
    M2Model_Release();
    *(undefined4 *)(param_1 + 0xb2c) = 0;
  }
  *(undefined4 *)(param_1 + 0xcb8) = 0;
  return;
}

