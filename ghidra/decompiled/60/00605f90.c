
undefined4 __fastcall Unit_C_IsDeadForAnim(int *param_1)

{
  int iVar1;
  
  if ((0 < *(int *)(param_1[0x44] + 0x40)) && ((*(uint *)(param_1[0x44] + 0x224) >> 5 & 1) == 0)) {
    iVar1 = (**(code **)(*param_1 + 0xa4))();
    if (iVar1 != 7) {
      return 0;
    }
  }
  return 1;
}

