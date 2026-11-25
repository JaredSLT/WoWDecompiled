
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall LerpPackedColorBlock_StoreT_Field8c(byte *param_1,byte *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  byte *pbVar4;
  byte *extraout_ECX;
  int extraout_ECX_00;
  byte *extraout_ECX_01;
  int extraout_ECX_02;
  byte *extraout_ECX_03;
  int extraout_ECX_04;
  int iVar5;
  int extraout_EDX;
  byte *pbVar6;
  int extraout_EDX_00;
  int extraout_EDX_01;
  float10 fVar7;
  int local_18;
  undefined4 local_8;
  
  fVar7 = (float10)ReturnLerp_Param1TowardParam2((float)param_1[4],(float)param_2[4],param_3);
  fVar1 = (float)fVar7 - _DAT_0086f2c8;
  fVar7 = (float10)ReturnLerp_Param1TowardParam2((float)param_1[5],(float)param_2[5],param_3);
  fVar2 = (float)fVar7 - _DAT_0086f2c8;
  fVar7 = (float10)ReturnLerp_Param1TowardParam2((float)param_1[6],(float)param_2[6],param_3);
  ColorTable_PackFourBytes(0xff,(int)ROUND((float)fVar7 - _DAT_0086f2c8),(int)ROUND(fVar2),(int)ROUND(fVar1));
  *(undefined4 *)(param_1 + 4) = local_8;
  fVar7 = (float10)ReturnLerp_Param1TowardParam2((float)*param_1,(float)*param_2,param_3);
  fVar1 = (float)fVar7 - _DAT_0086f2c8;
  fVar7 = (float10)ReturnLerp_Param1TowardParam2((float)param_1[1],(float)param_2[1],param_3);
  fVar2 = (float)fVar7 - _DAT_0086f2c8;
  fVar7 = (float10)ReturnLerp_Param1TowardParam2((float)param_1[2],(float)param_2[2],param_3);
  ColorTable_PackFourBytes(0xff,(int)ROUND((float)fVar7 - _DAT_0086f2c8),(int)ROUND(fVar2),(int)ROUND(fVar1));
  *(undefined4 *)param_1 = local_8;
  fVar7 = (float10)ReturnLerp_Param1TowardParam2((float)param_1[0x4c],(float)param_2[0x4c],param_3);
  fVar1 = (float)fVar7 - _DAT_0086f2c8;
  fVar7 = (float10)ReturnLerp_Param1TowardParam2((float)param_1[0x4d],(float)param_2[0x4d],param_3);
  fVar2 = (float)fVar7 - _DAT_0086f2c8;
  fVar7 = (float10)ReturnLerp_Param1TowardParam2((float)param_1[0x4e],(float)param_2[0x4e],param_3);
  ColorTable_PackFourBytes(0xff,(int)ROUND((float)fVar7 - _DAT_0086f2c8),(int)ROUND(fVar2),(int)ROUND(fVar1));
  *(undefined4 *)(param_1 + 0x4c) = local_8;
  pbVar6 = param_2 + 8;
  pbVar4 = param_1 + 9;
  iVar3 = (int)param_2 - (int)param_1;
  local_18 = 6;
  do {
    fVar7 = (float10)ReturnLerp_Param1TowardParam2((float)pbVar4[-1],(float)*pbVar6,param_3);
    fVar1 = (float)fVar7 - _DAT_0086f2c8;
    fVar7 = (float10)ReturnLerp_Param1TowardParam2((float)*extraout_ECX,(float)extraout_ECX[iVar3],param_3);
    fVar2 = (float)fVar7 - _DAT_0086f2c8;
    fVar7 = (float10)ReturnLerp_Param1TowardParam2((float)*(byte *)(extraout_ECX_00 + 1),
                                  (float)*(byte *)(extraout_EDX + 2),param_3);
    ColorTable_PackFourBytes(0xff,(int)ROUND((float)fVar7 - _DAT_0086f2c8),(int)ROUND(fVar2),(int)ROUND(fVar1));
    *(undefined4 *)(pbVar4 + -1) = local_8;
    pbVar4 = pbVar4 + 4;
    pbVar6 = pbVar6 + 4;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  fVar1 = *(float *)(param_2 + 0x44);
  fVar2 = *(float *)(param_1 + 0x44);
  if (fVar1 < fVar2) {
    fVar2 = fVar2 - (fVar2 - fVar1) * param_3;
  }
  else {
    fVar2 = (fVar1 - fVar2) * param_3 + fVar2;
  }
  *(float *)(param_1 + 0x44) = fVar2;
  fVar1 = *(float *)(param_2 + 0x48);
  fVar2 = *(float *)(param_1 + 0x48);
  if (fVar1 < fVar2) {
    fVar2 = fVar2 - (fVar2 - fVar1) * param_3;
  }
  else {
    fVar2 = (fVar1 - fVar2) * param_3 + fVar2;
  }
  *(float *)(param_1 + 0x48) = fVar2;
  fVar1 = *(float *)(param_2 + 0x50);
  fVar2 = *(float *)(param_1 + 0x50);
  if (fVar1 < fVar2) {
    fVar2 = fVar2 - (fVar2 - fVar1) * param_3;
  }
  else {
    fVar2 = (fVar1 - fVar2) * param_3 + fVar2;
  }
  pbVar6 = param_2 + 0x20;
  *(float *)(param_1 + 0x50) = fVar2;
  pbVar4 = param_1 + 0x21;
  local_18 = 5;
  do {
    fVar7 = (float10)ReturnLerp_Param1TowardParam2((float)pbVar4[-1],(float)*pbVar6,param_3);
    fVar1 = (float)fVar7 - _DAT_0086f2c8;
    fVar7 = (float10)ReturnLerp_Param1TowardParam2((float)*extraout_ECX_01,(float)extraout_ECX_01[iVar3],param_3);
    fVar2 = (float)fVar7 - _DAT_0086f2c8;
    fVar7 = (float10)ReturnLerp_Param1TowardParam2((float)*(byte *)(extraout_ECX_02 + 1),
                                  (float)*(byte *)(extraout_EDX_00 + 2),param_3);
    ColorTable_PackFourBytes(0xff,(int)ROUND((float)fVar7 - _DAT_0086f2c8),(int)ROUND(fVar2),(int)ROUND(fVar1));
    *(undefined4 *)(pbVar4 + -1) = local_8;
    pbVar4 = pbVar4 + 4;
    pbVar6 = pbVar6 + 4;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  pbVar6 = param_2 + 0x34;
  pbVar4 = param_1 + 0x35;
  local_18 = 4;
  do {
    fVar7 = (float10)ReturnLerp_Param1TowardParam2((float)pbVar4[-1],(float)*pbVar6,param_3);
    fVar1 = (float)fVar7 - _DAT_0086f2c8;
    fVar7 = (float10)ReturnLerp_Param1TowardParam2((float)*extraout_ECX_03,(float)extraout_ECX_03[iVar3],param_3);
    fVar2 = (float)fVar7 - _DAT_0086f2c8;
    fVar7 = (float10)ReturnLerp_Param1TowardParam2((float)*(byte *)(extraout_ECX_04 + 1),
                                  (float)*(byte *)(extraout_EDX_01 + 2),param_3);
    ColorTable_PackFourBytes(0xff,(int)ROUND((float)fVar7 - _DAT_0086f2c8),(int)ROUND(fVar2),(int)ROUND(fVar1));
    *(undefined4 *)(pbVar4 + -1) = local_8;
    pbVar4 = pbVar4 + 4;
    pbVar6 = pbVar6 + 4;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  fVar1 = *(float *)(param_2 + 0x58);
  fVar2 = *(float *)(param_1 + 0x58);
  if (fVar1 < fVar2) {
    fVar2 = fVar2 - (fVar2 - fVar1) * param_3;
  }
  else {
    fVar2 = (fVar1 - fVar2) * param_3 + fVar2;
  }
  *(float *)(param_1 + 0x58) = fVar2;
  fVar1 = *(float *)(param_2 + 100);
  fVar2 = *(float *)(param_1 + 100);
  if (fVar1 < fVar2) {
    fVar2 = fVar2 - (fVar2 - fVar1) * param_3;
  }
  else {
    fVar2 = (fVar1 - fVar2) * param_3 + fVar2;
  }
  *(float *)(param_1 + 100) = fVar2;
  fVar1 = *(float *)(param_2 + 0x68);
  fVar2 = *(float *)(param_1 + 0x68);
  if (fVar1 < fVar2) {
    fVar2 = fVar2 - (fVar2 - fVar1) * param_3;
  }
  else {
    fVar2 = (fVar1 - fVar2) * param_3 + fVar2;
  }
  *(float *)(param_1 + 0x68) = fVar2;
  fVar1 = *(float *)(param_2 + 0x6c);
  fVar2 = *(float *)(param_1 + 0x6c);
  if (fVar1 < fVar2) {
    fVar2 = fVar2 - (fVar2 - fVar1) * param_3;
  }
  else {
    fVar2 = (fVar1 - fVar2) * param_3 + fVar2;
  }
  *(float *)(param_1 + 0x6c) = fVar2;
  fVar1 = *(float *)(param_2 + 0x70);
  fVar2 = *(float *)(param_1 + 0x70);
  if (fVar1 < fVar2) {
    fVar2 = fVar2 - (fVar2 - fVar1) * param_3;
  }
  else {
    fVar2 = (fVar1 - fVar2) * param_3 + fVar2;
  }
  *(float *)(param_1 + 0x70) = fVar2;
  fVar7 = (float10)ReturnLerp_Param1TowardParam2(*(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_2 + 0x74),
                                param_3);
  *(float *)(param_1 + 0x74) = (float)fVar7;
  iVar3 = *(int *)(param_2 + 0x78);
  if ((iVar3 != 0) && (DAT_007ffd74 < param_3)) {
    iVar5 = 0;
    pbVar6 = param_1 + 0x78;
    do {
      if (*(int *)pbVar6 == iVar3) {
        fVar1 = *(float *)(param_1 + iVar5 * 8 + 0x7c);
        *(float *)(param_1 + iVar5 * 8 + 0x7c) = param_3 + fVar1;
        if (_DAT_007ff9d8 < param_3 + fVar1) {
          pbVar6 = param_1 + iVar5 * 8 + 0x7c;
          pbVar6[0] = 0;
          pbVar6[1] = 0;
          pbVar6[2] = 0x80;
          pbVar6[3] = 0x3f;
        }
        break;
      }
      if (*(int *)pbVar6 == 0) {
        *(int *)(param_1 + iVar5 * 8 + 0x78) = iVar3;
        *(float *)(param_1 + iVar5 * 8 + 0x7c) = param_3;
        break;
      }
      iVar5 = iVar5 + 1;
      pbVar6 = pbVar6 + 8;
    } while (iVar5 < 2);
  }
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x88);
  *(float *)(param_1 + 0x8c) = param_3;
  return;
}

