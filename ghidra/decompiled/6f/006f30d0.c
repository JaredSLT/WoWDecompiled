
void __fastcall lua_remove(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_2 < 1) {
    if (param_2 < -9999) {
      if (param_2 == -0x2711) {
        iVar2 = param_1 + 0x40;
      }
      else if (param_2 == -10000) {
        iVar2 = *(int *)(param_1 + 0x10) + 0x30;
      }
      else {
        iVar2 = *(int *)(*(int *)(param_1 + 0xc) + -8);
        if ((int)(uint)*(byte *)(iVar2 + 7) < -0x2711 - param_2) {
          iVar2 = 0;
        }
        else {
          iVar2 = (-0x2711 - param_2) * 0x10 + iVar2;
        }
      }
    }
    else {
      iVar2 = param_2 * 0x10 + *(int *)(param_1 + 8);
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc) + -0x10 + param_2 * 0x10;
  }
  puVar1 = (undefined4 *)(iVar2 + 0x10);
  if (puVar1 < *(undefined4 **)(param_1 + 8)) {
    do {
      puVar1[-4] = *puVar1;
      puVar1[-3] = puVar1[1];
      puVar1[-2] = puVar1[2];
      puVar1[-1] = puVar1[3];
      if (puVar1[1] == 0) {
        puVar1[-3] = DAT_00ceeac0;
      }
      else if (DAT_00ceeac4 != 0) {
        DAT_00ceeac0 = puVar1[1];
      }
      puVar1 = puVar1 + 4;
    } while (puVar1 < *(undefined4 **)(param_1 + 8));
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x10;
  return;
}

