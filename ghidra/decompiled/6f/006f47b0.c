
void __thiscall Type6_Pop16_Restore_DAT_00ceeac0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = Type6_WriteOut_Return_DAT_00882748_Or0(param_2,&param_2);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 **)(param_1 + 8) = (undefined4 *)(iVar1 + -0x10);
    *param_2 = *(undefined4 *)(iVar1 + -0x10);
    param_2[1] = *(undefined4 *)(iVar1 + -0xc);
    param_2[2] = *(undefined4 *)(iVar1 + -8);
    param_2[3] = *(undefined4 *)(iVar1 + -4);
    if ((*(int *)(iVar1 + -0xc) != 0) && (DAT_00ceeac4 != 0)) {
      DAT_00ceeac0 = *(int *)(iVar1 + -0xc);
    }
  }
  return;
}

