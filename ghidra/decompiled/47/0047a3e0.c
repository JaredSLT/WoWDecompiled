
undefined4 __fastcall B4231cSlot_ReturnField18IfPtr1c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = DAT_00b4231c + (param_2 + param_1 * 2) * 0x28;
  if (*(int *)(iVar1 + 0x1c) != 0) {
    return *(undefined4 *)(iVar1 + 0x18);
  }
  return 0;
}

