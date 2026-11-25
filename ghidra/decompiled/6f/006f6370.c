
void __fastcall luaD_tryfuncTM(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = (int *)luaT_gettmbyobj(0xe);
  iVar1 = *(int *)(param_1 + 0x1c);
  if (*piVar2 != 6) {
    luaG_typeerror(&DAT_00871760);
  }
  piVar3 = *(int **)(param_1 + 8);
  if (param_2 < piVar3) {
    piVar4 = piVar3 + -3;
    do {
      *piVar3 = piVar4[-1];
      piVar3[1] = *piVar4;
      piVar3[2] = piVar4[1];
      piVar3[3] = piVar4[2];
      if (*piVar4 == 0) {
        piVar4[4] = DAT_00ceeac0;
      }
      else if (DAT_00ceeac4 != 0) {
        DAT_00ceeac0 = *piVar4;
      }
      piVar3 = piVar3 + -4;
      piVar4 = piVar4 + -4;
    } while (param_2 < piVar3);
  }
  if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 8) < 0x11) {
    luaD_growstack();
  }
  param_2 = (int *)((int)param_2 + (*(int *)(param_1 + 0x1c) - iVar1));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x10;
  *param_2 = *piVar2;
  param_2[1] = piVar2[1];
  param_2[2] = piVar2[2];
  param_2[3] = piVar2[3];
  if (piVar2[1] == 0) {
    param_2[1] = DAT_00ceeac0;
  }
  else if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = piVar2[1];
    return;
  }
  return;
}

