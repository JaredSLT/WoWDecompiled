
undefined4 __fastcall lua_setfenv(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  uVar3 = 0;
  if (param_2 < 1) {
    if (param_2 < -9999) {
      if (param_2 == -0x2711) {
        piVar4 = (int *)(param_1 + 0x40);
      }
      else if (param_2 == -10000) {
        piVar4 = (int *)(*(int *)(param_1 + 0x10) + 0x30);
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 0xc) + -8);
        if ((int)(uint)*(byte *)(iVar1 + 7) < -0x2711 - param_2) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)((-0x2711 - param_2) * 0x10 + iVar1);
        }
      }
    }
    else {
      piVar4 = (int *)(param_2 * 0x10 + *(int *)(param_1 + 8));
    }
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 0xc) + -0x10 + param_2 * 0x10);
  }
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 **)(param_1 + 8) = (undefined4 *)(iVar1 + -0x10);
  if (*piVar4 == 6) {
    iVar2 = piVar4[2];
    if (*(char *)(iVar2 + 6) == '\0') {
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar1 + -0x10);
      *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar1 + -0xc);
      *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar1 + -8);
      uVar3 = 1;
      *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar1 + -4);
    }
  }
  return uVar3;
}

