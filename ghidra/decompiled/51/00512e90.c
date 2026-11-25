
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CameraClip_SetView(int param_1,float param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  bool bVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float10 fVar12;
  undefined1 local_20 [16];
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar9 = (int)param_2;
  if ((*(uint *)(param_1 + 0x90) & 8) == 0) {
    if ((((float)*(int *)(param_1 + 0xac) == param_2) && ((*(uint *)(param_1 + 0x90) & 0x40) == 0))
       && (param_3 != 0)) {
      param_3 = 2;
    }
    HText_FormatOrError57(0,4,s_Camera_view__s_008500a0,(&PTR_s_FIRST_PERSON_0084f848)[(int)param_2]);
    uVar5 = thunk_ServerLink_TruncTickOrTsc();
    local_8 = uVar5;
    if ((float)*(int *)(param_1 + 0xac) != param_2) {
      SStr_PrintfVaStack(local_20,0x10,&DAT_00835154,param_2);
      ConsoleVar_Set(local_20,1,0,0,1);
      *(float *)(param_1 + 0xac) = param_2;
    }
    *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_1 + 0xec);
    *(undefined4 *)(param_1 + 0x1e0) = *(undefined4 *)(param_1 + 0xf4);
    *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(param_1 + 0xf0);
    *(undefined4 *)(param_1 + 0x1f8) = *(undefined4 *)(param_1 + 0x104);
    *(undefined4 *)(param_1 + 400) = 0;
    *(undefined4 *)(param_1 + 0x194) = 0;
    *(undefined4 *)(param_1 + 0x1d8) = 0;
    *(undefined4 *)(param_1 + 0x1dc) = 0;
    *(undefined4 *)(param_1 + 0x208) = 0;
    *(undefined4 *)(param_1 + 0x20c) = 0;
    *(undefined4 *)(param_1 + 0x1f0) = 0;
    *(undefined4 *)(param_1 + 500) = 0;
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xf0ffffbf;
    param_2 = *(float *)(param_1 + 0xb8 + *(int *)(param_1 + 0xac) * 0xc);
    if (0 < *(int *)(param_1 + 0xa4)) {
      piVar6 = (int *)TheTypedLookup(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c)
                                     ,0x1240);
      if ((piVar6 == (int *)0x0) || ((*(uint *)(piVar6[2] + 8) >> 3 & 1) == 0)) {
        fVar12 = (float10)(**(code **)(*piVar6 + 0x18))();
      }
      else {
        Unit_C_SmoothFacing();
        fVar12 = (float10)(float)piVar6[0x326];
      }
      fVar12 = (float10)crt_cintrindisp2_BiasIfUnderGlobal((float)(fVar12 + (float10)param_2));
      param_2 = (float)fVar12;
      uVar5 = local_8;
    }
    if (param_3 == 1) {
      iVar8 = CameraClip_SmoothDistance(*(undefined4 *)(param_1 + 0xb0 + iVar9 * 0xc),0,0x3f800000,uVar5);
      iVar9 = CameraClip_SmoothPitch(*(undefined4 *)(param_1 + (iVar9 * 3 + 0x2d) * 4),0,0x3f800000,uVar5);
      iVar10 = CameraClip_SmoothYaw(param_2,0,0x3f800000,uVar5);
      iVar11 = CameraClip_SmoothPitchOffset(0,0,0x3f800000,uVar5);
      fVar3 = DAT_007ffd74;
      if ((iVar8 != 0) && (DAT_007ffd74 <= *(float *)(param_1 + 0x194))) {
        fVar3 = *(float *)(param_1 + 0x194);
      }
      if ((iVar9 != 0) && (fVar3 <= *(float *)(param_1 + 0x1dc))) {
        fVar3 = *(float *)(param_1 + 0x1dc);
      }
      if ((iVar10 != 0) && (fVar3 <= *(float *)(param_1 + 0x20c))) {
        fVar3 = *(float *)(param_1 + 0x20c);
      }
      if ((iVar11 != 0) && (fVar3 <= *(float *)(param_1 + 500))) {
        fVar3 = *(float *)(param_1 + 500);
      }
      if (fVar3 < *(float *)(DAT_00be105c + 0x24)) {
        fVar3 = *(float *)(DAT_00be105c + 0x24);
      }
      if (*(float *)(DAT_00be1038 + 0x24) < fVar3) {
        fVar3 = *(float *)(DAT_00be1038 + 0x24);
      }
      if (iVar8 != 0) {
        *(float *)(param_1 + 0x194) = fVar3;
      }
      if (iVar9 != 0) {
        *(float *)(param_1 + 0x1dc) = fVar3;
      }
      if (iVar10 != 0) {
        *(float *)(param_1 + 0x20c) = fVar3;
      }
      if (iVar11 != 0) {
        *(float *)(param_1 + 500) = fVar3;
      }
      if (((*(uint *)(param_1 + 0x90) & 0x10000000) != 0) &&
         ((((iVar8 != 0 || (iVar9 != 0)) || (iVar10 != 0)) || (iVar11 != 0)))) {
        *(float *)(param_1 + 0x1ac) = fVar3;
        return;
      }
    }
    else if (param_3 == 2) {
      pfVar2 = (float *)(param_1 + 0xb0 + iVar9 * 0xc);
      pfVar1 = (float *)(param_1 + (iVar9 * 3 + 0x2d) * 4);
      local_8 = (uint)(_DAT_00801360 <= ABS(*(float *)(param_1 + 0xec) - *pfVar2));
      local_c = (uint)(_DAT_00801360 <= ABS(*(float *)(param_1 + 0xf4) - *pfVar1));
      bVar4 = _DAT_00801360 <= ABS(*(float *)(param_1 + 0x104));
      local_10 = (uint)(_DAT_00801360 <= ABS(*(float *)(param_1 + 0xf0) - param_2));
      fVar3 = *pfVar2;
      *(float *)(param_1 + 0xec) = fVar3;
      *(float *)(param_1 + 0x198) = fVar3;
      fVar3 = *pfVar1;
      *(float *)(param_1 + 0xf0) = param_2;
      *(float *)(param_1 + 0x210) = param_2;
      *(float *)(param_1 + 0xf4) = fVar3;
      *(float *)(param_1 + 0x1e0) = fVar3;
      *(undefined4 *)(param_1 + 0x104) = 0;
      *(undefined4 *)(param_1 + 0x1f8) = 0;
      if ((((*(uint *)(param_1 + 0x90) & 0x10) != 0) &&
          ((*(uint *)(param_1 + 0x90) & 0x10000000) != 0)) &&
         (((local_8 != 0 || ((local_c != 0 || (local_10 != 0)))) || (bVar4)))) {
        uVar7 = TheTypedLookup(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c),
                               0x129d);
        CameraClip_StorePitchFromRowOrClear(uVar7,uVar5,1);
        return;
      }
    }
  }
  return;
}

