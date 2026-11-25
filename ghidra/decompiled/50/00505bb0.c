
void __thiscall CharacterModelBase_PlayFacingDeltaAnim(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x318) != 0) {
    iVar1 = CM2Model_RequireLoadedChildren(0,0);
    if (iVar1 != 0) {
      iVar1 = 0;
      if (param_2 <= *(float *)(param_1 + 0x39c)) {
        if (param_2 < *(float *)(param_1 + 0x39c)) {
          iVar1 = 0xb;
        }
      }
      else {
        iVar1 = 0xc;
      }
      iVar2 = M2Model_GetBoneF8(0xffffffff);
      if (iVar1 != iVar2) {
        CommandOpcode(0xffffffff,iVar1,0xffffffff,0,0x3f800000,1,1);
      }
    }
  }
  *(undefined4 *)(param_1 + 1000) = 1;
  iVar1 = thunk_ServerLink_TruncTickOrTsc();
  *(int *)(param_1 + 0x3ec) = iVar1 + 100;
  *(float *)(param_1 + 0x39c) = param_2;
  return;
}

