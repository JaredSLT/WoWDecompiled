
undefined4 __thiscall WorldFrame_TickObjectModel(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = TheTypedLookup(param_2,param_3,0x522);
  if (iVar2 != 0) {
    uVar1 = *(uint *)(*(int *)(iVar2 + 8) + 8);
    if ((uVar1 >> 3 & 1) != 0) {
      Unit_C_TickUnitFrame(*(undefined4 *)(param_1 + 0x65bc));
      return 1;
    }
    if ((uVar1 >> 5 & 1) != 0) {
      GameObject_StepTint(*(undefined4 *)(param_1 + 0x65bc));
    }
  }
  return 1;
}

