
int __fastcall B4231cSlot_ReturnField8IfFieldC(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = DAT_00b4231c + (param_2 + param_1 * 2) * 0x28;
  if ((*(int *)(iVar1 + 0xc) == 0) || (iVar1 = *(int *)(iVar1 + 8), iVar1 < 1)) {
    iVar1 = 0;
  }
  return iVar1;
}

