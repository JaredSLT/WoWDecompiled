
void __thiscall SeekWrappedOff33c_OrFlush348(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x33c);
  if ((uVar1 != 0) && (*(int *)(param_1 + 0x344) != -1)) {
    uVar2 = (int)((*(int *)(param_1 + 0x344) - param_2) + uVar1) % (int)uVar1;
    uVar2 = ((int)uVar2 < 1) - 1 & uVar2;
    if ((int)uVar1 < (int)uVar2) {
      uVar2 = uVar1;
    }
    if (uVar2 == *(uint *)(param_1 + 0x348)) {
      StampTailSlots3a4_SetFlag3b8();
      return;
    }
    CSimpleMessageScrollFrame_BuildLine(uVar2);
  }
  return;
}

