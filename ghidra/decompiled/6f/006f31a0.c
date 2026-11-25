
void __fastcall Lua_lua_insert(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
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
  piVar2 = *(int **)(param_1 + 8);
  if (piVar3 < piVar2) {
    piVar4 = piVar2 + -3;
    do {
      *piVar2 = piVar4[-1];
      piVar2[1] = *piVar4;
      piVar2[2] = piVar4[1];
      piVar2[3] = piVar4[2];
      if (*piVar4 == 0) {
        piVar4[4] = DAT_00ceeac0;
      }
      else if (DAT_00ceeac4 != 0) {
        DAT_00ceeac0 = *piVar4;
      }
      piVar2 = piVar2 + -4;
      piVar4 = piVar4 + -4;
    } while (piVar3 < piVar2);
  }
  piVar2 = *(int **)(param_1 + 8);
  *piVar3 = *piVar2;
  piVar3[1] = piVar2[1];
  piVar3[2] = piVar2[2];
  piVar3[3] = piVar2[3];
  if (piVar2[1] == 0) {
    piVar3[1] = DAT_00ceeac0;
  }
  else if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = piVar2[1];
    return;
  }
  return;
}

