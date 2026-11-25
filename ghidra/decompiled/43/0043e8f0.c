
void __thiscall
OsNet_EnqueueFileOutput(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)SMem3_AllocThenZeroIfFlag8(0x38,s_E__build_buildWoW_ENGINE_SOURCE__00834978,0x137b,0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar3[3] = 0;
    piVar3[4] = 0;
    piVar3[5] = 0;
    piVar3[6] = 0;
    piVar3[7] = 1;
    piVar3[0xd] = 0;
  }
  piVar3[4] = param_2;
  piVar3[5] = param_3;
  piVar3[9] = param_6;
  piVar3[8] = 0;
  piVar3[10] = param_5;
  piVar3[0xb] = 0;
  piVar3[0xc] = param_4;
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    uVar2 = piVar3[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  iVar1 = *(int *)(param_1 + 0x74);
  *piVar3 = iVar1;
  piVar3[1] = *(int *)(iVar1 + 4);
  *(int **)(iVar1 + 4) = piVar3;
  *(int **)(param_1 + 0x74) = piVar3;
  return;
}

