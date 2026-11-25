
void __fastcall Object_ReleaseModelAt2b4(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x2b4) != 0) {
    iVar1 = M2Model_GetField1cc();
    if (iVar1 != 0) {
      M2SceneNode_UnlinkAndRelease();
    }
    M2Model_Release();
    *(undefined4 *)(param_1 + 0x2b4) = 0;
  }
  return;
}

