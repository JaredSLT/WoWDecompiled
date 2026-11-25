
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __fastcall Tri_PlaneSideClip_OrPointInTri2d(float *param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  undefined1 uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  float10 fVar9;
  float afStack_60 [4];
  float local_50;
  float local_4c;
  int local_48 [3];
  float local_3c [3];
  int local_30;
  int local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  uVar7 = 0;
  local_48[2] = 0;
  local_48[1] = 0;
  local_48[0] = 0;
  local_8 = param_2;
  do {
    fVar9 = (float10)MonsterMove_Vec3Dot();
    fVar9 = fVar9 + (float10)*(float *)(local_8 + 0xc);
    *(float *)((int)afStack_60 + uVar7) = (float)fVar9;
    if (fVar9 <= (float10)_DAT_008029d0) {
      if ((float10)_DAT_00810ccc <= fVar9) {
        *(undefined4 *)((int)local_3c + uVar7) = 2;
      }
      else {
        *(undefined4 *)((int)local_3c + uVar7) = 1;
      }
    }
    else {
      *(undefined4 *)((int)local_3c + uVar7) = 0;
    }
    piVar1 = (int *)((int)local_3c + uVar7);
    uVar7 = uVar7 + 4;
    local_48[*piVar1] = local_48[*piVar1] + 1;
  } while (uVar7 < 0xc);
  if (local_48[2] == 3) {
    uVar3 = Tri_DropDominantAxis_PointInTri2d();
    return uVar3;
  }
  pfVar4 = afStack_60 + 5;
  iVar5 = 2;
  do {
    pfVar4[-2] = 0.0;
    pfVar4[-1] = 0.0;
    *pfVar4 = 0.0;
    pfVar4 = pfVar4 + 3;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uVar7 = 0;
  pfVar4 = afStack_60 + 4;
  do {
    pfVar8 = pfVar4;
    if (local_3c[uVar7] != local_3c[uVar7 + 1]) {
      iVar5 = uVar7 + 1;
      if (uVar7 == 2) {
        iVar5 = 0;
      }
      fVar2 = afStack_60[uVar7] / (afStack_60[uVar7] - afStack_60[iVar5]);
      pfVar8 = pfVar4 + 3;
      pfVar4[-1] = (param_1[iVar5 * 3 + 4] - param_1[uVar7 * 3 + 4]) * fVar2 +
                   param_1[uVar7 * 3 + 4];
      *pfVar4 = (param_1[iVar5 * 3 + 5] - param_1[uVar7 * 3 + 5]) * fVar2 + param_1[uVar7 * 3 + 5];
      pfVar4[1] = (param_1[iVar5 * 3 + 6] - param_1[uVar7 * 3 + 6]) * fVar2 + param_1[uVar7 * 3 + 6]
      ;
    }
    uVar7 = uVar7 + 1;
    pfVar4 = pfVar8;
  } while (uVar7 < 3);
  local_3c[0] = ABS(*param_1);
  local_3c[1] = ABS(param_1[1]);
  if (local_3c[0] <= local_3c[1]) {
    if (local_3c[1] < ABS(param_1[2])) goto LAB_007c3f92;
    iVar5 = 0;
  }
  else {
    if (local_3c[0] <= ABS(param_1[2])) {
LAB_007c3f92:
      iVar5 = 0;
      iVar6 = 1;
      goto LAB_007c3fa2;
    }
    iVar5 = 1;
  }
  iVar6 = 2;
LAB_007c3fa2:
  local_28 = afStack_60[iVar5 + 3];
  local_24 = afStack_60[iVar6 + 3];
  local_30 = local_48[iVar5];
  local_2c = local_48[iVar6];
  local_1c = *(undefined4 *)(local_8 + 0x10 + iVar6 * 4);
  local_20 = *(undefined4 *)(local_8 + 0x10 + iVar5 * 4);
  local_14 = *(undefined4 *)(local_8 + 0x1c + iVar6 * 4);
  local_18 = *(undefined4 *)(local_8 + 0x1c + iVar5 * 4);
  local_c = *(undefined4 *)(local_8 + 0x28 + iVar6 * 4);
  local_10 = *(undefined4 *)(local_8 + 0x28 + iVar5 * 4);
  iVar5 = TriEdges_AnyStrictOverlap2d(&local_20,&local_18,&local_10);
  if (iVar5 != 0) {
    return true;
  }
  iVar5 = PointInTri2d_SameSide_00802970(&local_18,&local_10);
  return iVar5 != 0;
}

