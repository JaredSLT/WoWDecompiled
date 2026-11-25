
char __thiscall
MapObj_RaySlots168If1d4(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,uint param_5,
            uint param_6,undefined4 param_7,undefined2 *param_8,float *param_9)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  char cVar4;
  int iVar5;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  int local_14;
  uint local_10;
  uint local_c;
  char local_5;
  
  if (*(char *)(param_1 + 0x1d4) != '\0') {
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    local_14 = param_1;
    SegmentCount_Splat3(0);
    local_64 = *param_3;
    local_60 = param_3[1];
    local_5c = param_3[2];
    local_58 = *param_4;
    local_54 = param_4[1];
    local_50 = param_4[2];
    local_18 = 0;
    local_5 = '\0';
    local_28 = 0.0;
    local_24 = 0.0;
    local_20 = 0.0;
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
    local_10 = 0;
    if (*(int *)(param_1 + 0x168) != 0) {
      do {
        iVar5 = Collide_RecordIfEnabled(local_10,0);
        if (((iVar5 != 0) && ((*(uint *)(iVar5 + 0x10) & param_6) == 0)) &&
           (iVar5 = ReturnOneOnlyIfStartInsideAabb(param_4), iVar5 != 0)) {
          DAT_00c63258 = 0;
          DAT_00c5a474 = 0;
          DAT_00c63260 = 0;
          DAT_00c7b378 = 0;
          DAT_00c63190 = 0;
          cVar4 = Wmo_RayQueryPushBatch(local_1c,&local_64,param_7,param_2,param_5,local_c);
          if (cVar4 != '\0') {
            if (DAT_00c62560 != (undefined2 *)0x0) {
              local_18 = CONCAT22(local_18._2_2_,*DAT_00c62560);
              if (param_9 != (float *)0x0) {
                pfVar1 = (float *)(DAT_00c62554 + (uint)DAT_00c6255c[2] * 0xc);
                pfVar2 = (float *)(DAT_00c62554 + (uint)*DAT_00c6255c * 0xc);
                pfVar3 = (float *)(DAT_00c62554 + (uint)DAT_00c6255c[1] * 0xc);
                local_40 = *pfVar3 - *pfVar2;
                local_3c = pfVar3[1] - pfVar2[1];
                local_34 = local_3c * (pfVar1[2] - pfVar2[2]) -
                           (pfVar3[2] - pfVar2[2]) * (pfVar1[1] - pfVar2[1]);
                local_30 = (pfVar3[2] - pfVar2[2]) * (*pfVar1 - *pfVar2) -
                           (pfVar1[2] - pfVar2[2]) * local_40;
                local_2c = local_40 * (pfVar1[1] - pfVar2[1]) - local_3c * (*pfVar1 - *pfVar2);
                local_28 = local_34;
                local_24 = local_30;
                local_20 = local_2c;
                Player_ClickUnit_SubVec3(&local_64);
                *param_9 = local_34 * local_4c + local_48 * local_30 + local_44 * local_2c;
              }
            }
            local_5 = '\x01';
          }
        }
        local_10 = local_10 + 1;
      } while (local_10 < *(uint *)(local_14 + 0x168));
      if ((local_5 != '\0') && (param_8 != (undefined2 *)0x0)) {
        *param_8 = (undefined2)local_18;
      }
    }
    if (param_9 != (float *)0x0) {
      *param_9 = *param_9 / SQRT(local_28 * local_28 + local_24 * local_24 + local_20 * local_20);
    }
    return local_5;
  }
  return '\0';
}

