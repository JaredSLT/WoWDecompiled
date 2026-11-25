
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Unit_C_StoreCf0FromBoundsSqrt(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined1 local_70 [12];
  float local_64 [12];
  undefined1 local_34 [24];
  float local_1c [4];
  float local_c;
  
  iVar1 = M2Model_HasAnimId(0);
  if (iVar1 == 0) {
    pfVar3 = (float *)M2Model_CopyBoundBox(local_34);
  }
  else {
    SegmentCount_Splat3(0);
    SegmentCount_Splat3(0);
    uVar5 = 0;
    uVar2 = SegmentCount_Splat3(0);
    StoreVec3AndScalar(uVar2,uVar5);
    M2Model_FillSequenceInfo(0,0,local_70);
    pfVar3 = local_64;
  }
  pfVar4 = local_1c;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar4 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar4 = pfVar4 + 1;
  }
  if ((local_1c[3] == local_1c[0]) && (local_c == local_1c[1])) {
    *(undefined4 *)(param_1 + 0xcf0) = 0x3f99999a;
    return;
  }
  *(float *)(param_1 + 0xcf0) =
       SQRT(SQRT((local_1c[3] - local_1c[0]) * (local_1c[3] - local_1c[0]) +
                 (local_c - local_1c[1]) * (local_c - local_1c[1])) * _DAT_007ffa24);
  return;
}

