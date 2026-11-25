
undefined4 __fastcall B4231cSlot_ReturnDwordAtPtrPlus4(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(DAT_00b4231c + (param_2 + param_1 * 2) * 0x28);
  iVar2 = piVar1[1];
  if ((iVar2 != 0) && (0 < *piVar1)) {
    return *(undefined4 *)(iVar2 + 4);
  }
  return 0;
}

