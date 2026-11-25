
undefined4 __thiscall
CMapObj_AabbOrHitMaskEe(int param_1,undefined4 param_2,float *param_3,undefined4 param_4,uint param_5)

{
  byte bVar1;
  int iVar2;
  float *pfVar3;
  uint local_14;
  uint local_c;
  byte local_5;
  
  local_5 = 0;
  local_c = 0xee;
  if ((param_5 & 0x10) != 0) {
    local_c = 0xc6;
  }
  if ((param_5 & 0x20) != 0) {
    local_c = local_c & 0xffffffdb;
  }
  if ((param_5 & 0x40) == 0) {
    local_c = local_c & 0xfffffffd;
  }
  if ((param_5 & 0x4000) == 0) {
    local_c = local_c & 0xffffffbf;
  }
  local_14 = 0;
  if (*(int *)(param_1 + 0x168) == 0) {
    return 0;
  }
  pfVar3 = (float *)(*(int *)(param_1 + 0x130) + 0x18);
  do {
    if ((((pfVar3[-5] < param_3[3] != (pfVar3[-5] == param_3[3])) &&
         (pfVar3[-4] < param_3[4] != (pfVar3[-4] == param_3[4]))) &&
        (pfVar3[-3] < param_3[5] != (pfVar3[-3] == param_3[5]))) &&
       (((*param_3 <= pfVar3[-2] && (param_3[1] <= pfVar3[-1])) &&
        ((param_3[2] <= *pfVar3 && (iVar2 = Collide_RecordIfEnabled(local_14,0), iVar2 != 0)))))) {
      bVar1 = Wmo_AabbQueryPushBatch(param_2,param_3,param_4,param_5,local_c);
      local_5 = local_5 | bVar1;
    }
    local_14 = local_14 + 1;
    pfVar3 = pfVar3 + 8;
  } while (local_14 < *(uint *)(param_1 + 0x168));
  return CONCAT31((int3)(*(uint *)(param_1 + 0x168) >> 8),local_5);
}

