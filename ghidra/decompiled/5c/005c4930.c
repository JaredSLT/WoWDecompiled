
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Mat4_BuildSixRowsThenScaleByLen(undefined4 *param_1,float *param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  StoreFourArgsIntoThis(param_1[3],param_1[7],param_1[0xb],param_1[0xf]);
  StoreFourArgsIntoThis(*param_1,param_1[4],param_1[8],param_1[0xc]);
  StoreFourArgsIntoThis(local_14 - local_24,local_10 - local_20,local_c - local_1c,local_8 - local_18);
  *param_2 = local_34;
  param_2[1] = local_30;
  param_2[2] = local_2c;
  param_2[3] = local_28;
  StoreFourArgsIntoThis(param_1[3],param_1[7],param_1[0xb],param_1[0xf]);
  StoreFourArgsIntoThis(*param_1,param_1[4],param_1[8],param_1[0xc]);
  StoreFourArgsIntoThis(-local_34,-local_30,-local_2c,-local_28);
  StoreFourArgsIntoThis(local_24 - local_14,local_20 - local_10,local_1c - local_c,local_18 - local_8);
  param_2[4] = local_44;
  param_2[5] = local_40;
  param_2[6] = local_3c;
  param_2[7] = local_38;
  StoreFourArgsIntoThis(param_1[3],param_1[7],param_1[0xb],param_1[0xf]);
  StoreFourArgsIntoThis(param_1[1],param_1[5],param_1[9],param_1[0xd]);
  StoreFourArgsIntoThis(local_44 - local_34,local_40 - local_30,local_3c - local_2c,local_38 - local_28);
  param_2[8] = local_24;
  param_2[9] = local_20;
  param_2[10] = local_1c;
  param_2[0xb] = local_18;
  StoreFourArgsIntoThis(param_1[3],param_1[7],param_1[0xb],param_1[0xf]);
  StoreFourArgsIntoThis(param_1[1],param_1[5],param_1[9],param_1[0xd]);
  StoreFourArgsIntoThis(-local_44,-local_40,-local_3c,-local_38);
  StoreFourArgsIntoThis(local_34 - local_24,local_30 - local_20,local_2c - local_1c,local_28 - local_18);
  param_2[0xc] = local_14;
  param_2[0xd] = local_10;
  param_2[0xe] = local_c;
  param_2[0xf] = local_8;
  StoreFourArgsIntoThis(param_1[3],param_1[7],param_1[0xb],param_1[0xf]);
  StoreFourArgsIntoThis(param_1[2],param_1[6],param_1[10],param_1[0xe]);
  pfVar1 = (float *)SubFloat4IntoOut(&local_44);
  param_2[0x10] = *pfVar1;
  param_2[0x11] = pfVar1[1];
  param_2[0x12] = pfVar1[2];
  param_2[0x13] = pfVar1[3];
  uVar2 = CopyRowFromThisPlusC(&local_44);
  pfVar1 = &local_34;
  CopyRowFromThisPlus8(&local_24);
  NegateFloat4IntoOut(pfVar1);
  pfVar1 = (float *)SubFloat4IntoOut(uVar2);
  param_2[0x14] = *pfVar1;
  param_2[0x15] = pfVar1[1];
  param_2[0x16] = pfVar1[2];
  param_2[0x17] = pfVar1[3];
  iVar3 = 6;
  do {
    ScaleThisFloat4ByParam(_DAT_007ff9d8 /
                 SQRT(param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2));
    param_2 = param_2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

