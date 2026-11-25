
undefined1 * __fastcall Type6_WriteOut_Return_DAT_00882748_Or0(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 < 1) {
    if (param_2 < -9999) {
      if (param_2 == -0x2711) {
        piVar3 = (int *)(param_1 + 0x40);
      }
      else if (param_2 == -10000) {
        piVar3 = (int *)(*(int *)(param_1 + 0x10) + 0x30);
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 0xc) + -8);
        if ((int)(uint)*(byte *)(iVar1 + 7) < -0x2711 - param_2) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)((-0x2711 - param_2) * 0x10 + iVar1);
        }
      }
    }
    else {
      piVar3 = (int *)(param_2 * 0x10 + *(int *)(param_1 + 8));
    }
  }
  else {
    piVar3 = (int *)(*(int *)(param_1 + 0xc) + -0x10 + param_2 * 0x10);
  }
  if (*piVar3 != 6) {
    return (undefined1 *)0x0;
  }
  iVar1 = piVar3[2];
  if (*(char *)(iVar1 + 6) == '\0') {
    iVar2 = *(int *)(iVar1 + 0xc);
    if (*(int *)(iVar2 + 0x24) < param_3) {
      return (undefined1 *)0x0;
    }
    *param_4 = *(int *)(*(int *)(iVar1 + 0x1c + param_3 * 4) + 8);
    return (undefined1 *)(*(int *)(*(int *)(iVar2 + 0x1c) + -4 + param_3 * 4) + 0x10);
  }
  if ((int)(uint)*(byte *)(iVar1 + 7) < param_3) {
    return (undefined1 *)0x0;
  }
  *param_4 = param_3 * 0x10 + iVar1;
  return &DAT_00882748;
}

