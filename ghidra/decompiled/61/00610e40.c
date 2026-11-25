
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall Unit_C_TestInteractionRange(int *param_1,undefined1 *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int *piVar4;
  uint uVar5;
  undefined2 uVar6;
  int iVar7;
  float10 fVar8;
  undefined1 local_18 [8];
  float local_10;
  float local_c;
  float local_8;
  
  uVar5 = DAT_00c4d888;
  local_8 = DAT_0080c4c8;
  if (DAT_00c4d888 == 4) {
    *param_2 = 1;
    pfVar3 = (float *)Movement_TransformPointOrCopy(local_18,&DAT_00c4d890);
LAB_00610f5a:
    *param_3 = *pfVar3;
    param_3[1] = pfVar3[1];
    param_3[2] = pfVar3[2];
  }
  else {
    if (DAT_00c4d888 != 10) {
      if ((DAT_00c4d888 == 8) || (DAT_00c4d888 == 2)) {
        *param_2 = 0;
        goto LAB_00611087;
      }
      *param_2 = 1;
      piVar4 = (int *)TheTypedLookup(DAT_00c4d980,DAT_00c4d984,0x3103);
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      if ((*(uint *)(piVar4[2] + 8) >> 3 & 1) == 0) {
        pfVar3 = (float *)(**(code **)(*piVar4 + 0x14))(local_18);
      }
      else {
        uVar5 = piVar4[0x44];
        if (((*(uint *)(uVar5 + 0xa0) >> 0x14 & 1) != 0) ||
           (((DAT_00c4d888 != 9 && (DAT_00c4d888 != 6)) && (*(int *)(uVar5 + 0x40) < 1))))
        goto LAB_00611077;
        pfVar3 = (float *)(**(code **)(*piVar4 + 0x14))(local_18);
      }
      goto LAB_00610f5a;
    }
    *param_2 = 1;
    pfVar3 = (float *)Movement_TransformPointOrCopy(local_18,&DAT_00c4d890);
    *param_3 = *pfVar3;
    param_3[1] = pfVar3[1];
    param_3[2] = pfVar3[2];
    local_8 = DAT_00c4d910;
  }
  pfVar3 = (float *)(**(code **)(*param_1 + 0x14))(local_18);
  local_10 = param_3[2] - pfVar3[2];
  fVar2 = (param_3[1] - pfVar3[1]) * (param_3[1] - pfVar3[1]);
  fVar1 = (*param_3 - *pfVar3) * (*param_3 - *pfVar3);
  local_c = local_10 * local_10 + fVar2 + fVar1;
  fVar8 = (float10)Movement_SelectTravelSpeed(0);
  if ((float10)_DAT_007ff9d8 <= fVar8 / (float10)_DAT_0080c4d0) {
    fVar8 = (float10)Movement_SelectTravelSpeed(0);
    fVar8 = fVar8 / (float10)_DAT_0080c4d0;
  }
  else {
    fVar8 = (float10)_DAT_007ff9d8;
  }
  fVar8 = fVar8 * (float10)local_8;
  if (((DAT_00c4d888 == 10) || (DAT_00c4d888 == 5)) && ((float10)local_8 <= fVar8)) {
    fVar8 = (float10)local_8;
  }
  if (((*(uint *)(param_1[0x46] + 0x40) & 0x200000) == 0) &&
     ((float10)fVar2 + (float10)fVar1 <= fVar8 * fVar8)) {
    local_c = fVar2 + fVar1;
  }
  *param_4 = local_c;
  iVar7 = DAT_00c4d888 * 0xc;
  uVar5 = CONCAT31((int3)(DAT_00c4d888 >> 8),(&DAT_00860a58)[iVar7]);
  if ((&DAT_00860a58)[iVar7] != '\0') {
    fVar1 = *(float *)(&DAT_00860a5c + iVar7);
    uVar6 = (undefined2)(DAT_00c4d888 >> 0x10);
    uVar5 = CONCAT22(uVar6,(ushort)(fVar1 < DAT_007ffd74) << 8 |
                           (ushort)(NAN(fVar1) || NAN(DAT_007ffd74)) << 10 |
                           (ushort)(fVar1 == DAT_007ffd74) << 0xe);
    if (fVar1 != DAT_007ffd74) {
      fVar1 = *param_4;
      fVar2 = *(float *)(&DAT_00860a5c + iVar7);
      uVar5 = CONCAT22(uVar6,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                             | (ushort)(fVar1 == fVar2) << 0xe);
      if (fVar1 >= fVar2) {
LAB_00611077:
        return uVar5 & 0xffffff00;
      }
    }
  }
LAB_00611087:
  return CONCAT31((int3)(uVar5 >> 8),1);
}

