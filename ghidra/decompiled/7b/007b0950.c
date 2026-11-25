
void __thiscall Lightning_SetEndpoints(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_3 == (undefined4 *)0x0) {
    if (param_4 == (undefined4 *)0x0) {
      SErr_SetCachedError(0x57);
      return;
    }
  }
  else {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 8) + param_2 * 4);
    *puVar1 = *param_3;
    puVar1[1] = param_3[1];
    puVar1[2] = param_3[2];
    puVar1[0x1c] = puVar1[0x1c] | 1;
    if (param_4 == (undefined4 *)0x0) {
      return;
    }
  }
  iVar2 = *(int *)(*(int *)(param_1 + 8) + param_2 * 4);
  *(undefined4 *)(iVar2 + 0xc) = *param_4;
  *(undefined4 *)(iVar2 + 0x10) = param_4[1];
  *(undefined4 *)(iVar2 + 0x14) = param_4[2];
  *(uint *)(iVar2 + 0x70) = *(uint *)(iVar2 + 0x70) | 1;
  return;
}

