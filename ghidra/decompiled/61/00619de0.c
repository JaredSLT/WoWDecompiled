
void __thiscall Unit_C_Send2c9ProgressThenDropSpline(int param_1,undefined4 param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  float local_8;
  
  puVar1 = (uint *)(*(int *)(param_1 + 0xa4) + 0x18);
  *puVar1 = *puVar1 | 4;
  piVar2 = *(int **)(*(int *)(param_1 + 0x15c) + 8);
  if ((*piVar2 == DAT_00c4da98) && (piVar2[1] == DAT_00c4da9c)) {
    iVar3 = *(int *)(param_1 + 0xa4);
    if (*(int *)(iVar3 + 0x24) == 0) {
      local_8 = 1.0;
    }
    else if (*(int *)(iVar3 + 0x20) < 0) {
      local_8 = 0.0;
    }
    else if ((*(byte *)(iVar3 + 0x18) & 1) == 0) {
      local_8 = (float)*(int *)(iVar3 + 0x20) / (float)*(int *)(iVar3 + 0x24);
    }
    else {
      local_8 = 1.0;
    }
    Unit_C_Send2c9AppendTwoU32(param_2,*(undefined4 *)(iVar3 + 0x28),local_8);
    Movement_DropSplineZeroSpeed84();
  }
  return;
}

