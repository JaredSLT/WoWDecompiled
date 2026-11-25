
undefined4 __fastcall RayAabbSlab_T_DAT_007ffd74(float *param_1,int param_2,float *param_3,undefined4 *param_4)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  float *pfVar4;
  ushort uVar6;
  undefined4 uVar5;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  undefined4 local_3c [6];
  float local_24 [3];
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  float *local_8;
  
  if (param_3 == (float *)0x0) {
    param_3 = (float *)&param_3;
  }
  local_8 = param_3;
  if (param_4 == (undefined4 *)0x0) {
    param_4 = local_3c + 3;
  }
  local_c = param_2 - (int)param_1;
  iVar9 = 0;
  iVar7 = (int)local_3c - (int)param_1;
  bVar2 = true;
  local_10 = (param_2 + 0xc) - (int)param_1;
  local_14 = iVar7;
  pfVar8 = param_1;
  do {
    if (*(float *)(local_c + (int)pfVar8) <= *pfVar8) {
      pfVar4 = (float *)(local_10 & 0xffff0000);
      if (*pfVar8 <= *(float *)(local_10 + (int)pfVar8)) {
        *(undefined1 *)((int)&param_3 + iVar9) = 2;
      }
      else {
        pfVar4 = *(float **)(local_10 + (int)pfVar8);
        *(undefined1 *)((int)&param_3 + iVar9) = 0;
        *(float **)(iVar7 + (int)pfVar8) = pfVar4;
        bVar2 = false;
      }
    }
    else {
      pfVar4 = *(float **)(local_c + (int)pfVar8);
      *(undefined1 *)((int)&param_3 + iVar9) = 1;
      *(float **)(iVar7 + (int)pfVar8) = pfVar4;
      bVar2 = false;
    }
    iVar9 = iVar9 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar9 < 3);
  if (bVar2) {
    *local_8 = 0.0;
    iVar7 = (int)param_1 - (int)param_4;
    iVar9 = 3;
    do {
      *param_4 = *(undefined4 *)(iVar7 + (int)param_4);
      param_4 = param_4 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    return CONCAT31((int3)((uint)param_4 >> 8),1);
  }
  pfVar8 = param_1 + 3;
  iVar7 = (int)param_1 - (int)pfVar8;
  iVar10 = 0;
  local_18 = iVar7;
  iVar9 = (int)local_24 - (int)pfVar8;
  do {
    iVar3 = local_18;
    if ((*(char *)((int)&param_3 + iVar10) == '\x02') ||
       (pfVar4 = (float *)((uint)pfVar4 & 0xffff0000), *pfVar8 == DAT_007ffd74)) {
      *(undefined4 *)(iVar9 + (int)pfVar8) = 0xbf800000;
    }
    else {
      pfVar4 = (float *)(iVar7 + (int)pfVar8);
      *(float *)(iVar9 + (int)pfVar8) = (*(float *)((int)pfVar4 + local_14) - *pfVar4) / *pfVar8;
      iVar7 = iVar3;
    }
    iVar10 = iVar10 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar10 < 3);
  iVar7 = 0;
  iVar10 = 1;
  iVar9 = 0;
  do {
    uVar6 = (ushort)((uint)pfVar4 >> 0x10);
    pfVar4 = (float *)((uint)uVar6 << 0x10);
    if (*(float *)((int)local_24 + iVar9) < local_24[iVar10]) {
      iVar7 = iVar10;
      iVar9 = iVar10 * 4;
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 < 3);
  fVar1 = local_24[iVar7];
  if (fVar1 < DAT_007ffd74) {
    return CONCAT22(uVar6,(ushort)(fVar1 < DAT_007ffd74) << 8 |
                          (ushort)(NAN(fVar1) || NAN(DAT_007ffd74)) << 10 |
                          (ushort)(fVar1 == DAT_007ffd74) << 0xe);
  }
  *local_8 = local_24[iVar7];
  iVar10 = 0;
  iVar9 = (int)param_4 - (int)param_1;
  do {
    if (iVar7 == iVar10) {
      uVar5 = *(undefined4 *)((int)param_1 + local_14);
      *(undefined4 *)(iVar9 + (int)param_1) = uVar5;
    }
    else {
      param_3 = (float *)(param_1[3] * local_24[iVar7] + *param_1);
      *(float **)(iVar9 + (int)param_1) = param_3;
      fVar1 = *(float *)((int)param_1 + local_c);
      if ((float)param_3 < fVar1) {
        return CONCAT22((short)((uint)local_c >> 0x10),
                        (ushort)((float)param_3 < fVar1) << 8 |
                        (ushort)(NAN((float)param_3) || NAN(fVar1)) << 10 |
                        (ushort)((float)param_3 == fVar1) << 0xe);
      }
      fVar1 = *(float *)((int)param_1 + local_10);
      uVar5 = CONCAT22((short)(local_10 >> 0x10),
                       (ushort)((float)param_3 < fVar1) << 8 |
                       (ushort)(NAN((float)param_3) || NAN(fVar1)) << 10 |
                       (ushort)((float)param_3 == fVar1) << 0xe);
      if ((float)param_3 >= fVar1 && ((float)param_3 == fVar1) == 0) {
        return uVar5;
      }
    }
    iVar10 = iVar10 + 1;
    param_1 = param_1 + 1;
    if (2 < iVar10) {
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  } while( true );
}

