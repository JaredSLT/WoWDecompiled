
uint __fastcall MapDef_AnimFinished(int param_1)

{
  uint uVar1;
  
  if ((*(uint *)(param_1 + 8) & 8) != 0) {
    uVar1 = ModelList138_AllReady();
    return uVar1 & 0xff;
  }
  if ((*(uint *)(param_1 + 8) & 0x40) != 0) {
    if (*(int *)(param_1 + 0x88) == 0) {
      return 1;
    }
    uVar1 = CM2Model_RequireTexturesAndChildren(0,0);
    return uVar1;
  }
  return 0;
}

