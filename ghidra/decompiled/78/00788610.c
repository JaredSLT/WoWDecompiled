
undefined4 __fastcall StepIndex348_Minus1_Wrap340(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x344) == -1) {
    return 0;
  }
  if (*(int *)(param_1 + 0x350) != 0) {
    StampTailSlots3a4_SetFlag3b8();
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x348) + -1;
  if (iVar1 < 0) {
    iVar1 = iVar1 + *(int *)(param_1 + 0x340);
  }
  CSimpleMessageScrollFrame_BuildLine(iVar1);
  return 1;
}

