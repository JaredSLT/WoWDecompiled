
undefined4 __fastcall lua_setmetatable(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 < 1) {
    if (param_2 < -9999) {
      if (param_2 == -0x2711) {
        piVar1 = (int *)(param_1 + 0x40);
      }
      else if (param_2 == -10000) {
        piVar1 = (int *)(*(int *)(param_1 + 0x10) + 0x30);
      }
      else {
        iVar2 = *(int *)(*(int *)(param_1 + 0xc) + -8);
        if ((int)(uint)*(byte *)(iVar2 + 7) < -0x2711 - param_2) {
          piVar1 = (int *)0x0;
        }
        else {
          piVar1 = (int *)((-0x2711 - param_2) * 0x10 + iVar2);
        }
      }
    }
    else {
      piVar1 = (int *)(param_2 * 0x10 + *(int *)(param_1 + 8));
    }
  }
  else {
    piVar1 = (int *)(*(int *)(param_1 + 0xc) + -0x10 + param_2 * 0x10);
  }
  iVar2 = *(int *)(param_1 + 8) + -0x10;
  if (*(int *)(*(int *)(param_1 + 8) + -0x10) == 0) {
    iVar2 = *(int *)(param_1 + 0x10) + 0x40;
  }
  if ((*piVar1 != 5) && (*piVar1 != 7)) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x10;
    return 0;
  }
  *(undefined4 *)(piVar1[2] + 8) = *(undefined4 *)(iVar2 + 8);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x10;
  return 1;
}

