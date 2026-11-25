
void __fastcall CSimpleModel_CommandOpcodeClearField1000(int param_1)

{
  uint uVar1;
  int iVar2;
  
  CSimpleFrame_PushScriptBuildXform();
  if (*(int *)(param_1 + 1000) == 0) {
    uVar1 = thunk_ServerLink_TruncTickOrTsc();
    if (*(uint *)(param_1 + 0x3ec) < uVar1) {
      iVar2 = M2Model_GetBoneF8(0xffffffff);
      if (iVar2 != 0) {
        CommandOpcode(0xffffffff,0,0xffffffff,0,0x3f800000,1,1);
        *(undefined4 *)(param_1 + 0x3ec) = 0;
      }
    }
  }
  *(undefined4 *)(param_1 + 1000) = 0;
  return;
}

