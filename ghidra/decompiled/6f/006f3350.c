
void __fastcall Lua_lua_pushvalue(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 < 1) {
    if (param_2 < -9999) {
      if (param_2 == -0x2711) {
        puVar3 = (undefined4 *)(param_1 + 0x40);
      }
      else if (param_2 == -10000) {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 0x10) + 0x30);
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 0xc) + -8);
        if ((int)(uint)*(byte *)(iVar1 + 7) < -0x2711 - param_2) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = (undefined4 *)((-0x2711 - param_2) * 0x10 + iVar1);
        }
      }
    }
    else {
      puVar3 = (undefined4 *)(param_2 * 0x10 + *(int *)(param_1 + 8));
    }
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0xc) + -0x10 + param_2 * 0x10);
  }
  puVar2 = *(undefined4 **)(param_1 + 8);
  *puVar2 = *puVar3;
  puVar2[1] = puVar3[1];
  puVar2[2] = puVar3[2];
  puVar2[3] = puVar3[3];
  if (puVar3[1] == 0) {
    puVar2[1] = DAT_00ceeac0;
  }
  else if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = puVar3[1];
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x10;
    return;
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x10;
  return;
}

