
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ClientServices_GroupRealmRecords(void)

{
  uint uVar1;
  uint *puVar2;
  float fVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint local_18;
  uint local_c;
  float local_8;
  
  uVar4 = 0;
  if (DAT_00b41f78 != 0) {
    do {
      *(undefined4 *)(DAT_00b41f7c[uVar4] + 0x18) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < DAT_00b41f78);
  }
  if (DAT_00c28118 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x14,s_E__build_buildWoW_WoW_Source_Glu_008371a0,0xd2,0);
    if (puVar5 == (undefined4 *)0x0) {
      DAT_00c28118 = (undefined4 *)0x0;
    }
    else {
      RealmInfoList_Construct();
      *puVar5 = &PTR_FUN_00803808;
      DAT_00c28118 = puVar5;
    }
  }
  uVar4 = DAT_00c28118[2];
  local_18 = 0xffffffff;
  _DAT_00b41fb0 = 0.0;
  local_c = 0;
  if (uVar4 != 0) {
    do {
      iVar6 = ClientServices_RealmAt();
      if (*(byte *)(iVar6 + 0x131) == 0) {
        uVar7 = *(uint *)*DAT_00b41f7c;
      }
      else {
        uVar7 = (uint)*(byte *)(iVar6 + 0x131);
      }
      uVar11 = 0x7fffffff;
      iVar9 = iVar6 + 9;
      uVar8 = realmName(iVar9,0x7fffffff);
      iVar9 = SStr_CmpNI(uVar8,iVar9,uVar11);
      if (iVar9 == 0) {
        local_18 = uVar7;
      }
      _DAT_00b41fb0 = _DAT_00b41fb0 + *(float *)(iVar6 + 300);
      uVar10 = 0;
      if (DAT_00b41f78 != 0) {
        do {
          puVar2 = (uint *)DAT_00b41f7c[uVar10];
          if (uVar7 == *puVar2) {
            if (puVar2[3] == puVar2[6]) {
              uVar1 = puVar2[6] + 1;
              if (puVar2[3] < uVar1) {
                PtrVec_I_GrowCapByAlign(uVar1 - puVar2[3],1);
              }
              puVar2[3] = uVar1;
            }
            *(uint *)(*(int *)(DAT_00b41f7c[uVar10] + 0x10) +
                     *(int *)(DAT_00b41f7c[uVar10] + 0x18) * 4) = local_c;
            *(int *)(DAT_00b41f7c[uVar10] + 0x18) = *(int *)(DAT_00b41f7c[uVar10] + 0x18) + 1;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < DAT_00b41f78);
      }
      local_c = local_c + 1;
    } while (local_c < uVar4);
  }
  if (uVar4 < 2) {
    _DAT_00b41fb0 = 1.0;
    _DAT_00b41fb4 = 0.0;
  }
  else {
    uVar7 = 0;
    local_8 = 0.0;
    _DAT_00b41fb0 = _DAT_00b41fb0 / (float)uVar4;
    if (uVar4 != 0) {
      do {
        iVar6 = ClientServices_RealmAt();
        fVar3 = *(float *)(iVar6 + 300) - _DAT_00b41fb0;
        uVar7 = uVar7 + 1;
        local_8 = fVar3 * fVar3 + local_8;
      } while (uVar7 < uVar4);
    }
    _DAT_00b41fb4 = SQRT(local_8 / (float)(uVar4 - 1)) * _DAT_008038d8;
  }
  Qsort_b41f78_RecordsBy4();
  uVar7 = 0;
  uVar4 = DAT_00837e98;
  if (DAT_00b41f78 != 0) {
    do {
      uVar4 = uVar7;
      if (*(uint *)DAT_00b41f7c[uVar7] == local_18) break;
      uVar7 = uVar7 + 1;
      uVar4 = DAT_00837e98;
    } while (uVar7 < DAT_00b41f78);
  }
  DAT_00837e98 = uVar4;
  ClientServices_GetNetConnection();
  FrameScript_SignalEvent();
  return;
}

