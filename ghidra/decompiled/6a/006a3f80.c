
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall MapObj_RayHitClosest_StoreParam4(int param_1,float *param_2,float *param_3,uint *param_4)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort *puVar5;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  int local_28;
  int local_24;
  uint local_20;
  float local_1c;
  int local_18;
  float local_14;
  float local_10;
  uint local_c;
  char local_5;
  
  local_18 = param_1;
  C3Vector_StoreXYZ(param_2[3] - *param_2,param_2[4] - param_2[1],param_2[5] - param_2[2]);
  local_1c = SQRT(local_34 * local_34 + local_2c * local_2c + local_30 * local_30);
  local_10 = _DAT_007ff9d8 / local_1c;
  local_40 = local_34 * local_10;
  local_3c = local_30 * local_10;
  local_38 = local_2c * local_10;
  SegmentCount_Splat3(0);
  local_1c = local_1c * *param_3;
  local_5 = '\0';
  local_c = 0;
  if (*(int *)(param_1 + 0x168) != 0) {
    do {
      cVar2 = MapObj_InsideAabbIfSlot164(param_2,param_2 + 3,local_c);
      if ((cVar2 != '\0') && (local_28 = Collide_RecordIfEnabled(local_c,0), local_28 != 0)) {
        puVar5 = (ushort *)(*(int *)(param_1 + 0x13c) + *(int *)(local_28 + 0x2c) * 8);
        local_20 = 0;
        if (*(int *)(local_28 + 0x30) != 0) {
          do {
            iVar1 = *(int *)(param_1 + 0x138) + (uint)*puVar5 * 0x14;
            local_40 = 0.0;
            local_3c = 0.0;
            local_38 = 0.0;
            local_24 = iVar1;
            cVar2 = RayPlane_T_DAT_00811658(&local_14,&local_40,0x3dcccccd);
            if (((cVar2 != '\0') && (DAT_007ffd74 <= local_14)) && (local_14 <= local_1c)) {
              uVar3 = Vec3_LargestAbsAxis();
              cVar2 = PointInPoly_Stride3_DAT_00cf5c80(*(undefined2 *)(local_24 + 2),uVar3);
              if (cVar2 != '\0') {
                local_5 = '\x01';
                local_1c = local_14;
                uVar4 = local_c;
                if (*(float *)(iVar1 + 4) * *param_2 +
                    *(float *)(iVar1 + 0xc) * param_2[2] + *(float *)(iVar1 + 8) * param_2[1] +
                    *(float *)(iVar1 + 0x10) < DAT_007ffd74) {
                  if ((short)puVar5[2] < 1) goto LAB_006a41a5;
                  *param_4 = (uint)puVar5[1];
                }
                else if ((short)puVar5[2] < 1) {
                  *param_4 = (uint)puVar5[1];
                }
                else {
LAB_006a41a5:
                  *param_4 = local_c;
                  uVar4 = (uint)puVar5[1];
                }
                param_4[1] = uVar4;
              }
            }
            local_20 = local_20 + 1;
            puVar5 = puVar5 + 4;
            param_1 = local_18;
          } while (local_20 < *(uint *)(local_28 + 0x30));
        }
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0x168));
    if (local_5 != '\0') {
      *param_3 = local_1c * local_10;
    }
  }
  return;
}

