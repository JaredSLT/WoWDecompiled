
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void __thiscall Mists_SpawnOne(int param_1,int param_2,undefined4 param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  float *pfVar12;
  float10 fVar13;
  float10 fVar14;
  
  *(undefined4 *)(param_2 + 0x120) = param_3;
  uVar6 = CRandom__uint32();
  fVar13 = (float10)((((float)(uVar6 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) - _DAT_007ffa24) *
                     *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x24));
  fVar14 = (float10)fcos(fVar13);
  fVar13 = (float10)fsin(fVar13);
  uVar6 = CRandom__uint32();
  fVar4 = (((float)(uVar6 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) - _DAT_007ffa24) *
          *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x34);
  uVar6 = CRandom__uint32();
  fVar3 = fVar4 * (float)fVar13;
  pfVar1 = (float *)(param_2 + 0x114);
  fVar4 = fVar4 * (float)fVar14;
  *pfVar1 = fVar3;
  fVar2 = (float)(uVar6 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8;
  *(float *)(param_2 + 0x118) = fVar4;
  fVar5 = (fVar2 - _DAT_007ffa24) * _DAT_00807334 + _DAT_00807a40;
  *(float *)(param_2 + 0x11c) = fVar5;
  fVar2 = *(float *)(DAT_00c6326c + 0x78);
  if ((DAT_00c7b530 & 1) == 0) {
    DAT_00c7b530 = DAT_00c7b530 | 1;
    _DAT_00c7b570 = 0;
    _DAT_00c7b574 = 0;
    _DAT_00c7b578 = 0x3f800000;
    Crt_AtexitMapOnexitResult(RetOnly_341);
  }
  Mat4_ApplyAxisAngleProduct(-fVar2,&DAT_00c7b570,0);
  pfVar7 = (float *)RainDrop_TransformPointByRows(pfVar1);
  *pfVar1 = *pfVar7;
  *(float *)(param_2 + 0x118) = pfVar7[1];
  *(float *)(param_2 + 0x11c) = pfVar7[2];
  uVar6 = CRandom__uint32();
  uVar8 = CRandom__uint32();
  uVar9 = CRandom__uint32();
  C3Vector_StoreXYZ((((float)(uVar9 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) - _DAT_007ffa24) *
               *(float *)(param_1 + 4),
               (((float)(uVar8 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) - _DAT_007ffa24) *
               *(float *)(param_1 + 8),
               (((float)(uVar6 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) - _DAT_007ffa24) *
               *(float *)(param_1 + 0xc));
  pfVar12 = (float *)(param_2 + 0x108);
  *pfVar12 = fVar3;
  *(float *)(param_2 + 0x10c) = fVar4;
  *(float *)(param_2 + 0x110) = fVar5;
  pfVar7 = (float *)RainDrop_TransformPointByRows(pfVar12);
  *pfVar12 = *pfVar7;
  *(float *)(param_2 + 0x10c) = pfVar7[1];
  *(float *)(param_2 + 0x110) = pfVar7[2];
  fVar2 = DAT_00c7cf24 - *(float *)(param_2 + 0x118) * _DAT_0080308c;
  fVar3 = DAT_00c7cf28 - *(float *)(param_2 + 0x11c) * _DAT_0080308c;
  *pfVar12 = (DAT_00c7cf20 - *pfVar1 * _DAT_0080308c) + *pfVar12;
  *(float *)(param_2 + 0x10c) = fVar2 + *(float *)(param_2 + 0x10c);
  *(float *)(param_2 + 0x110) = fVar3 + *(float *)(param_2 + 0x110);
  piVar10 = (int *)Weather_ReadCamPlus34();
  fVar14 = (float10)(**(code **)(*piVar10 + 0xc))(pfVar12);
  if (fVar14 < (float10)*(float *)(param_2 + 0x110)) {
    fVar14 = (float10)*(float *)(param_2 + 0x110);
  }
  *(float *)(param_2 + 0x110) =
       (float)((float10)*(float *)(param_1 + 0x1c) * (float10)_DAT_007ffa24 + fVar14);
  uVar6 = CRandom__uint32();
  *(float *)(param_2 + 0x128) =
       (((float)(uVar6 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) - _DAT_007ffa24) * _DAT_00810034;
  uVar6 = CRandom__uint32();
  iVar11 = Weather_RoundBiasScale((((float)(uVar6 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) - _DAT_007ffa24) *
                        _DAT_007ffd78 + _DAT_00810030);
  *(int *)(param_2 + 0x124) = iVar11 + *(int *)(param_2 + 0x120);
  return;
}

