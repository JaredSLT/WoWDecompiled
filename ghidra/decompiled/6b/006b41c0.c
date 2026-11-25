
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
Collide_RecurseBatch_FillCb005c(int param_1,undefined4 param_2,uint param_3,float *param_4,uint param_5,int param_6)

{
  ushort uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  float10 fVar11;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  ushort *local_c;
  int local_8;
  
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  local_20 = 0.0;
  if (((param_5 <= DAT_00cb004c) &&
      (local_14 = param_1, iVar6 = Collide_RecordIfEnabled(param_2,0), iVar6 != 0)) &&
     ((*(uint *)(iVar6 + 0x10) & 0x10000) == 0)) {
    if (((*(uint *)(iVar6 + 0x10) & 0x1000) != 0) && (DAT_00ce66e8 == 0)) {
      DAT_00ce269c = param_5 & 1;
      DAT_00ce66e8 = 1;
    }
    if (param_6 == 0) {
      if ((*(byte *)(iVar6 + 0x10) & 0x48) == 0) {
        param_6 = iVar6;
      }
    }
    else if ((*(byte *)(iVar6 + 0x10) & 0x48) != 0) {
      param_6 = 0;
    }
    local_8 = iVar6;
    iVar7 = WorldFrame_FillDayNight_Ptr();
    if (((*(int *)(iVar7 + 0x98) != 0) && (param_6 != 0)) &&
       ((*(int *)(*(int *)(iVar7 + 0x98) + 0x118) == param_1 &&
        (uVar10 = 0, iVar6 = local_8, *(int *)(iVar7 + 0xa0) != 0)))) {
      do {
        uVar2 = *(uint *)(*(int *)(iVar7 + 0xa4) + uVar10 * 4);
        if (((uVar2 < *(uint *)(param_1 + 0x168)) && (iVar6 = Collide_RecordIfEnabled(uVar2,0), iVar6 != 0)) &&
           (iVar6 == param_6)) {
          DAT_00ca7f00 = 1;
          iVar6 = local_8;
          goto LAB_006b42d0;
        }
        uVar10 = uVar10 + 1;
        iVar6 = local_8;
      } while (uVar10 < *(uint *)(iVar7 + 0xa0));
    }
    DAT_00ca7f00 = 0;
LAB_006b42d0:
    if ((*(uint *)(iVar6 + 0x10) & 0x148) != 0) {
      DAT_00ca80c4 = 1;
    }
    if (((*(uint *)(iVar6 + 0x10) & 0x40000) != 0) && (**(char **)(param_1 + 300) != '\0')) {
      DAT_00ca80c4 = 1;
      DAT_00ca8080 = *(undefined4 *)(param_1 + 300);
    }
    if (DAT_00cde5b0 != (code *)0x0) {
      (*DAT_00cde5b0)((param_5 & 1) == DAT_00ce269c);
    }
    local_10 = (uint)(param_5 == 0);
    if (*(int *)(iVar6 + 0x30) != 0) {
      local_c = (ushort *)(*(int *)(param_1 + 0x13c) + *(int *)(iVar6 + 0x2c) * 8);
      local_1c = 0;
      if (*(int *)(iVar6 + 0x30) != 0) {
        do {
          if (local_c[1] != 0xffff) {
            uVar10 = (uint)*local_c;
            local_18 = (uint)local_c[1];
            iVar7 = *(int *)(param_1 + 0x138) + uVar10 * 0x14;
            iVar6 = local_8;
            if (local_18 != param_3) {
              iVar8 = uVar10 * 0x1c;
              if (*(int *)(&DAT_00cb0070 + iVar8) != DAT_00ca8014) {
                Collide_XformClip_StoreScreenAabb(iVar7,&DAT_00cb005c + iVar8,local_10);
                *(int *)(&DAT_00cb0070 + iVar8) = DAT_00ca8014;
              }
              uVar1 = *(ushort *)(&DAT_00cb005c + iVar8);
              iVar6 = local_8;
              if ((uVar1 & 1) == 0) {
                if ((uVar1 & 2) == 0) {
                  fVar3 = _DAT_00ca7edc * *(float *)(iVar7 + 4) +
                          _DAT_00ca7ee0 * *(float *)(iVar7 + 8) +
                          _DAT_00ca7ee4 * *(float *)(iVar7 + 0xc) + *(float *)(iVar7 + 0x10);
                  if ((short)local_c[2] < 0) {
                    fVar3 = -fVar3;
                  }
                  if (fVar3 < DAT_007ffd74) goto LAB_006b4649;
                }
                if ((((float)(&DAT_00cb0064)[uVar10 * 7] <= param_4[3]) &&
                    (param_4[1] <= (float)(&DAT_00cb006c)[uVar10 * 7])) &&
                   (((float)(&DAT_00cb0060)[uVar10 * 7] <= param_4[2] &&
                    (*param_4 <= (float)(&DAT_00cb0068)[uVar10 * 7])))) {
                  local_2c = (float)(&DAT_00cb0060)[uVar10 * 7];
                  local_28 = (float)(&DAT_00cb0064)[uVar10 * 7];
                  local_24 = (float)(&DAT_00cb0068)[uVar10 * 7];
                  local_20 = (float)(&DAT_00cb006c)[uVar10 * 7];
                  if (local_28 < param_4[1]) {
                    local_28 = param_4[1];
                  }
                  if (param_4[3] < local_20) {
                    local_20 = param_4[3];
                  }
                  if (local_2c < *param_4) {
                    local_2c = *param_4;
                  }
                  if (param_4[2] < local_24) {
                    local_24 = param_4[2];
                  }
                  if ((_DAT_00801360 <= ABS(local_20 - local_28)) &&
                     (_DAT_00801360 <= ABS(local_24 - local_2c))) {
                    iVar6 = Collide_RecordIfEnabled(local_18,0);
                    if ((iVar6 != 0) &&
                       ((((*(byte *)(iVar6 + 0x10) & 8) != 0 &&
                         (*(int *)(&DAT_00cb0074 + iVar8) != DAT_00ca8014)) && (DAT_00cde5ac != 0)))
                       ) {
                      iVar9 = DAT_00cbe320 + 1;
                      iVar6 = iVar9 * 0x14;
                      fVar4 = local_24 + _DAT_007ff9d8;
                      fVar5 = local_20 + _DAT_007ff9d8;
                      fVar3 = (local_28 + _DAT_007ff9d8) * _DAT_007ffa24;
                      DAT_00cbe320 = iVar9;
                      *(float *)(&DAT_00cbe310 + iVar6) = (local_2c + _DAT_007ff9d8) * _DAT_007ffa24
                      ;
                      fVar4 = fVar4 * _DAT_007ffa24;
                      *(float *)(&DAT_00cbe314 + iVar6) = fVar3;
                      fVar5 = fVar5 * _DAT_007ffa24;
                      *(float *)(&DAT_00cbe318 + iVar6) = fVar4;
                      *(float *)(&DAT_00cbe31c + iVar6) = fVar5;
                      fVar11 = (float10)TrackMax_DAT_00ca7ef0_Dot_Verts134(iVar7);
                      (&DAT_00cbe320)[iVar9 * 5] = (int)(float)fVar11;
                      *(int *)(&DAT_00cb0074 + iVar8) = DAT_00ca8014;
                      param_1 = local_14;
                    }
                    Inc_c7cfe0_ClonePrev_c7d308();
                    Collide_LerpCallerCornersToPlanes();
                    Collide_RecurseBatch_FillCb005c(local_18,param_2,&local_2c,param_5 + 1,param_6);
                    Dec_c7cfe0();
                    iVar6 = local_8;
                  }
                }
              }
            }
          }
LAB_006b4649:
          local_1c = local_1c + 1;
          local_c = local_c + 4;
        } while (local_1c < *(uint *)(iVar6 + 0x30));
      }
    }
  }
  return;
}

