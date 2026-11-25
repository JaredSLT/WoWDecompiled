
void __fastcall FOUNDPARAM_OverlapRects_QsortStride8(int param_1,float *param_2)

{
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  int local_10;
  int local_c;
  
  if ((((*param_2 != *(float *)(param_1 + 0x48)) || (param_2[1] != *(float *)(param_1 + 0x4c))) ||
      (param_2[2] != *(float *)(param_1 + 0x50))) || (param_2[3] != *(float *)(param_1 + 0x54))) {
    uVar7 = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    local_10 = *(int *)(param_1 + 0x1c);
    if (local_10 != 0) {
      local_c = 0;
      do {
        pfVar5 = (float *)(local_c + *(int *)(param_1 + 0x20));
        if (((*param_2 < *(float *)(local_c + 8 + *(int *)(param_1 + 0x20))) &&
            (param_2[1] < pfVar5[3])) && ((*pfVar5 < param_2[2] && (pfVar5[1] < param_2[3])))) {
          fVar2 = pfVar5[5];
          uVar6 = 0;
          if (uVar7 != 0) {
            pfVar5 = (float *)(*(int *)(param_1 + 0x40) + 4);
            do {
              if (*pfVar5 == fVar2) goto LAB_0065ce3f;
              uVar6 = uVar6 + 1;
              pfVar5 = pfVar5 + 2;
            } while (uVar6 < uVar7);
          }
          uVar6 = *(int *)(param_1 + 0x3c) + 1;
          if (*(uint *)(param_1 + 0x38) < uVar6) {
            iVar3 = *(int *)(param_1 + 0x44);
            if (iVar3 == 0) {
              iVar3 = Pow2Below20_OrStore20(uVar6);
            }
            uVar4 = AlignUp_WhenModulo(uVar6,iVar3);
            FOUNDPARAM_SetCapacity(uVar4);
          }
          puVar1 = (undefined4 *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x3c) * 8);
          *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
          *puVar1 = *(undefined4 *)(local_c + 0x10 + *(int *)(param_1 + 0x20));
          puVar1[1] = fVar2;
          uVar7 = uVar7 + 1;
        }
LAB_0065ce3f:
        local_c = local_c + 0x1c;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
    CRT_qsort(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x3c),8,CompareInt_FieldPlus4);
    *(float *)(param_1 + 0x48) = *param_2;
    *(float *)(param_1 + 0x4c) = param_2[1];
    *(float *)(param_1 + 0x50) = param_2[2];
    *(float *)(param_1 + 0x54) = param_2[3];
  }
  return;
}

