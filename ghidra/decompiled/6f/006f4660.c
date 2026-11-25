
int __thiscall Type6_Push16_Keep_DAT_00ceeac0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = Type6_WriteOut_Return_DAT_00882748_Or0(param_2,&param_2);
  if (iVar2 != 0) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
    puVar1[3] = param_2[3];
    if (param_2[1] == 0) {
      puVar1[1] = DAT_00ceeac0;
    }
    else if (DAT_00ceeac4 != 0) {
      DAT_00ceeac0 = param_2[1];
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x10;
      return iVar2;
    }
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x10;
  }
  return iVar2;
}

