
void __fastcall LinkQueryNodes100IfAabbOverlap(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  
  if (((DAT_00ca7d10 & 1) != 0) || (uVar6 = DAT_00ca7d10, DAT_00ca7d10 == 0)) {
    uVar6 = 0;
  }
  for (; ((uVar6 & 1) == 0 && (uVar6 != 0)); uVar6 = *(uint *)(DAT_00ca7d08 + 4 + uVar6)) {
    if (((((*(float *)(uVar6 + 0x44) <= *(float *)(param_1 + 0x50)) &&
          (*(float *)(param_1 + 0x44) <= *(float *)(uVar6 + 0x50))) &&
         (*(float *)(uVar6 + 0x48) <= *(float *)(param_1 + 0x54))) &&
        ((*(float *)(param_1 + 0x48) <= *(float *)(uVar6 + 0x54) &&
         (*(float *)(uVar6 + 0x4c) <= *(float *)(param_1 + 0x58))))) &&
       (*(float *)(param_1 + 0x4c) <= *(float *)(uVar6 + 0x58))) {
      iVar3 = MapObj_AllocNodeInc0eLink1c();
      *(int *)(iVar3 + 8) = param_1;
      iVar1 = *(int *)(*(int *)(param_1 + 0x100) + iVar3);
      piVar4 = (int *)(*(int *)(param_1 + 0x100) + iVar3);
      if (iVar1 != 0) {
        uVar2 = piVar4[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          piVar5 = (int *)((int)piVar4 + (uVar2 - *(int *)(iVar1 + 4)));
        }
        else {
          piVar5 = (int *)(uVar2 & 0xfffffffe);
        }
        *piVar5 = iVar1;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
      }
      iVar1 = *(int *)(param_1 + 0x104);
      *piVar4 = iVar1;
      piVar4[1] = *(int *)(iVar1 + 4);
      *(int *)(iVar1 + 4) = iVar3;
      *(int **)(param_1 + 0x104) = piVar4;
    }
  }
  return;
}

