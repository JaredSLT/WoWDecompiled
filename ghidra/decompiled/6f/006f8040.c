
void __fastcall
luaV_callTM(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  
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
  }
  iVar2 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar2 + 0x10) = *param_3;
  *(undefined4 *)(iVar2 + 0x14) = param_3[1];
  *(undefined4 *)(iVar2 + 0x18) = param_3[2];
  *(undefined4 *)(iVar2 + 0x1c) = param_3[3];
  if (param_3[1] == 0) {
    *(int *)(iVar2 + 0x14) = DAT_00ceeac0;
  }
  else if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = param_3[1];
  }
  iVar2 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar2 + 0x20) = *param_4;
  *(undefined4 *)(iVar2 + 0x24) = param_4[1];
  *(undefined4 *)(iVar2 + 0x28) = param_4[2];
  *(undefined4 *)(iVar2 + 0x2c) = param_4[3];
  if (param_4[1] == 0) {
    *(int *)(iVar2 + 0x24) = DAT_00ceeac0;
  }
  else if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = param_4[1];
  }
  iVar2 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar2 + 0x30) = *param_5;
  *(undefined4 *)(iVar2 + 0x34) = param_5[1];
  *(undefined4 *)(iVar2 + 0x38) = param_5[2];
  *(undefined4 *)(iVar2 + 0x3c) = param_5[3];
  if (param_5[1] == 0) {
    *(int *)(iVar2 + 0x34) = DAT_00ceeac0;
  }
  else if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = param_5[1];
  }
  if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 8) < 0x41) {
    luaD_growstack();
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x40;
  luaD_call(0);
  return;
}

