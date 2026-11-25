
void __fastcall luaD_f_CcallPushAndCall(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = luaF_newCclosure();
  *(undefined4 *)(iVar3 + 0xc) = *param_2;
  puVar1 = *(undefined4 **)(param_1 + 8);
  *puVar1 = 6;
  uVar2 = DAT_00ceeac0;
  puVar1[2] = iVar3;
  puVar1[1] = uVar2;
  if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 8) < 0x11) {
    luaD_growstack();
  }
  iVar3 = *(int *)(param_1 + 8);
  *(undefined4 **)(param_1 + 8) = (undefined4 *)(iVar3 + 0x10);
  *(undefined4 *)(iVar3 + 0x10) = 2;
  *(undefined4 *)(iVar3 + 0x14) = DAT_00ceeac0;
  *(undefined4 *)(iVar3 + 0x18) = param_2[1];
  if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 8) < 0x11) {
    luaD_growstack();
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x10;
  luaD_call(0);
  return;
}

