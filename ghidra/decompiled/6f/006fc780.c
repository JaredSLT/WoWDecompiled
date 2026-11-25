
void __fastcall luaG_errormsg(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    piVar3 = (int *)(*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x5c));
    if (*piVar3 != 6) {
      luaD_throw();
    }
    puVar1 = *(undefined4 **)(param_1 + 8);
    *puVar1 = puVar1[-4];
    puVar1[1] = puVar1[-3];
    puVar1[2] = puVar1[-2];
    puVar1[3] = puVar1[-1];
    if (puVar1[-3] == 0) {
      puVar1[1] = DAT_00ceeac0;
    }
    else if (DAT_00ceeac4 != 0) {
      DAT_00ceeac0 = puVar1[-3];
    }
    iVar2 = *(int *)(param_1 + 8);
    *(int *)(iVar2 + -0x10) = *piVar3;
    *(int *)(iVar2 + -0xc) = piVar3[1];
    *(int *)(iVar2 + -8) = piVar3[2];
    *(int *)(iVar2 + -4) = piVar3[3];
    if (piVar3[1] == 0) {
      *(int *)(iVar2 + -0xc) = DAT_00ceeac0;
    }
    else if (DAT_00ceeac4 != 0) {
      DAT_00ceeac0 = piVar3[1];
    }
    if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 8) < 0x11) {
      luaD_growstack();
    }
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x10;
    luaD_call(1);
  }
  luaD_throw();
  return;
}

