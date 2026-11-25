
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte __fastcall
AdtCell_EmitGridOrLiquidTris(uint param_1,uint param_2,int *param_3,float *param_4,undefined4 param_5,uint param_6)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float local_44 [6];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  float local_18;
  float local_14;
  float local_10;
  uint local_c;
  uint local_8;
  
  if ((&DAT_00c96318)[((int)param_2 >> 4 & 0x3fU) * 0x40 + ((int)param_1 >> 4 & 0x3fU)] == 0) {
    return 0;
  }
  iVar1 = *(int *)((&DAT_00c96318)[((int)param_2 >> 4 & 0x3fU) * 0x40 + ((int)param_1 >> 4 & 0x3fU)]
                   + 0x278 + ((param_2 & 0xf) * 0x10 + (param_1 & 0xf)) * 4);
  if (iVar1 == 0) {
    return 0;
  }
  pfVar6 = local_44;
  local_c = param_1;
  local_8 = param_2;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *param_4;
    param_4 = param_4 + 1;
    pfVar6 = pfVar6 + 1;
  }
  local_18 = -*(float *)(iVar1 + 0x6c);
  local_14 = -*(float *)(iVar1 + 0x70);
  local_10 = -*(float *)(iVar1 + 0x74);
  local_44[0] = local_44[0] + local_18;
  local_44[1] = local_44[1] + local_14;
  local_44[2] = local_44[2] + local_10;
  Movement_AddVec3InPlace(&local_18);
  param_4._3_1_ = 0;
  if ((DAT_00ca8288 & 1) == 0) {
    _DAT_00ca8240 = 0;
    _DAT_00ca8244 = 0;
    DAT_00ca8288 = DAT_00ca8288 | 1;
    _DAT_00ca8248 = 7;
    _DAT_00ca824c = 7;
    Crt_AtexitMapOnexitResult(RetOnly_369);
  }
  local_2c = *param_3 + local_8 * -8;
  local_28 = param_3[1] + local_c * -8;
  local_24 = param_3[2] + local_8 * -8;
  local_20 = param_3[3] + local_c * -8;
  piVar3 = (int *)IRect_StoreOverlap(&DAT_00ca8240);
  local_2c = *piVar3;
  local_28 = piVar3[1];
  local_24 = piVar3[2];
  local_20 = piVar3[3];
  if ((param_6 & 0x100) != 0) {
    param_4._3_1_ = CMapChunk_EmitGridTris(local_44,param_5);
  }
  if ((param_6 & 0xf0000) != 0) {
    uVar5 = 0;
    piVar3 = (int *)(iVar1 + 0x118);
    do {
      if ((*piVar3 != 0) && ((param_6 & 1 << ((char)uVar5 + 0x10U & 0x1f)) != 0)) {
        bVar2 = EmitCellTris_ReturnFlag_OrSetOverflowBit(param_5,local_44,&local_2c);
        param_4._3_1_ = param_4._3_1_ | bVar2;
      }
      uVar5 = uVar5 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar5 < 4);
  }
  return param_4._3_1_;
}

