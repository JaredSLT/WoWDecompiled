
undefined8 __fastcall ClearFourSlots_ZeroField90_ReturnThis(int param_1)

{
  int extraout_EDX;
  int iVar1;
  
  iVar1 = 4;
  do {
    Clear_This_Fields_0_Through_8();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  return CONCAT44(extraout_EDX + 0x24,param_1);
}

