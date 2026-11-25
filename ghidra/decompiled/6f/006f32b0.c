
void __fastcall lua_replace(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  if (param_2 < 1) {
    if (param_2 < -9999) {
      if (param_2 == -0x2711) {
        puVar3 = (undefined4 *)(param_1 + 0x40);
      }
      else if (param_2 == -10000) {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 0x10) + 0x30);
      }
      else {
        iVar2 = *(int *)(*(int *)(param_1 + 0xc) + -8);
        if ((int)(uint)*(byte *)(iVar2 + 7) < -0x2711 - param_2) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = (undefined4 *)((-0x2711 - param_2) * 0x10 + iVar2);
        }
      }
    }
    else {
      puVar3 = (undefined4 *)(param_2 * 0x10 + iVar1);
    }
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0xc) + -0x10 + param_2 * 0x10);
  }
  *puVar3 = *(undefined4 *)(iVar1 + -0x10);
  puVar3[1] = *(undefined4 *)(iVar1 + -0xc);
  puVar3[2] = *(undefined4 *)(iVar1 + -8);
  puVar3[3] = *(undefined4 *)(iVar1 + -4);
  if ((*(int *)(iVar1 + -0xc) != 0) && (DAT_00ceeac4 != 0)) {
    DAT_00ceeac0 = *(int *)(iVar1 + -0xc);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x10;
  return;
}

