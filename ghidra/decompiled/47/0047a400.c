
undefined4 __fastcall B4231cSlot_ReturnStrideCElemOrZero(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00b4231c + (param_2 + param_1 * 2) * 0x28;
  iVar2 = *(int *)(iVar1 + 0x1c);
  if (((iVar2 != 0) && (iVar1 = *(int *)(iVar1 + 0x18), 0 < iVar1)) && (param_3 < iVar1)) {
    return *(undefined4 *)(iVar2 + param_3 * 0xc);
  }
  return 0;
}

