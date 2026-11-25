
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall PerfRing_PickTierFromFourRates(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  int iStack_24;
  uint local_20;
  int iStack_1c;
  uint local_18;
  int iStack_14;
  uint local_10;
  int iStack_c;
  int local_8;
  longlong lVar6;
  
  ServerLink_StoreTscAndTickCount(&local_50);
  *(undefined4 *)(param_1 + 0x28) = local_50;
  *(undefined4 *)(param_1 + 0x2c) = local_4c;
  *(undefined4 *)(param_1 + 0x30) = (undefined4)local_48;
  *(undefined4 *)(param_1 + 0x34) = local_48._4_4_;
  puVar12 = (undefined4 *)(param_1 + 0x28);
  puVar13 = (undefined4 *)(param_1 + 0x38);
  for (iVar11 = 0x1e0; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar13 = *puVar12;
    puVar12 = puVar12 + 1;
    puVar13 = puVar13 + 1;
  }
  local_2c = param_1 + 0x14;
  iVar11 = EvtSched_WaitMany(1,&local_2c,1,*(undefined4 *)(param_1 + 0x18));
  do {
    if (iVar11 == 0) {
      return;
    }
    iVar11 = (*(int *)(param_1 + 0x7b8) + 1) % 0x79;
    *(int *)(param_1 + 0x7b8) = iVar11;
    ServerLink_StoreTscAndTickCount(iVar11 * 0x10 + 0x28 + param_1);
    PerfRing_MilliRate(1,param_1 + 0x7c0);
    PerfRing_MilliRate(4,param_1 + 0x7c8);
    PerfRing_MilliRate(0x14,param_1 + 2000);
    puVar1 = (uint *)(param_1 + 0x7d8);
    PerfRing_MilliRate(0x78,puVar1);
    local_20 = *puVar1;
    iStack_1c = *(int *)(param_1 + 0x7dc);
    lVar8 = *(longlong *)puVar1;
    lVar7 = *(longlong *)puVar1;
    local_8 = -1;
    if ((iStack_1c < DAT_008332c4) || ((iStack_1c <= DAT_008332c4 && (local_20 <= DAT_008332c0)))) {
      lVar10 = CONCAT44((DAT_008332c4 - iStack_1c) - (uint)(DAT_008332c0 < local_20),
                        DAT_008332c0 - local_20);
      lVar7 = CONCAT44(DAT_008332c4,DAT_008332c0);
    }
    else {
      lVar10 = CONCAT44((iStack_1c - DAT_008332c4) - (uint)(local_20 < DAT_008332c0),
                        local_20 - DAT_008332c0);
    }
    if (_DAT_00801600 < (double)lVar10 / (double)lVar7) {
      local_8 = 3;
    }
    iStack_14 = *(int *)(param_1 + 0x7d4);
    puVar1 = (uint *)(param_1 + 2000);
    local_18 = *puVar1;
    lVar10 = *(longlong *)puVar1;
    lVar7 = *(longlong *)puVar1;
    lVar5 = *(longlong *)puVar1;
    if ((iStack_14 < DAT_008332c4) || ((iStack_14 <= DAT_008332c4 && (local_18 <= DAT_008332c0)))) {
      lVar9 = CONCAT44((DAT_008332c4 - iStack_14) - (uint)(DAT_008332c0 < local_18),
                       DAT_008332c0 - local_18);
      lVar5 = CONCAT44(DAT_008332c4,DAT_008332c0);
    }
    else {
      lVar9 = CONCAT44((iStack_14 - DAT_008332c4) - (uint)(local_18 < DAT_008332c0),
                       local_18 - DAT_008332c0);
    }
    if (_DAT_008015f8 < (double)lVar9 / (double)lVar5) {
      local_8 = 2;
    }
    iStack_24 = *(int *)(param_1 + 0x7cc);
    puVar2 = (uint *)(param_1 + 0x7c8);
    local_28 = *puVar2;
    lVar9 = *(longlong *)puVar2;
    lVar5 = *(longlong *)puVar2;
    lVar6 = *(longlong *)puVar2;
    if ((iStack_24 < DAT_008332c4) || ((iStack_24 <= DAT_008332c4 && (local_28 <= DAT_008332c0)))) {
      lVar4 = CONCAT44((DAT_008332c4 - iStack_24) - (uint)(DAT_008332c0 < local_28),
                       DAT_008332c0 - local_28);
      lVar6 = CONCAT44(DAT_008332c4,DAT_008332c0);
    }
    else {
      lVar4 = CONCAT44((iStack_24 - DAT_008332c4) - (uint)(local_28 < DAT_008332c0),
                       local_28 - DAT_008332c0);
    }
    if (_DAT_008015f0 < (double)lVar4 / (double)lVar6) {
      local_8 = 1;
    }
    puVar3 = (uint *)(param_1 + 0x7c0);
    local_10 = *puVar3;
    iStack_c = *(int *)(param_1 + 0x7c4);
    lVar6 = *(longlong *)puVar3;
    if ((iStack_c < DAT_008332c4) || ((iStack_c <= DAT_008332c4 && (local_10 <= DAT_008332c0)))) {
      lVar4 = CONCAT44((DAT_008332c4 - iStack_c) - (uint)(DAT_008332c0 < local_10),
                       DAT_008332c0 - local_10);
      lVar6 = CONCAT44(DAT_008332c4,DAT_008332c0);
    }
    else {
      lVar4 = CONCAT44((iStack_c - DAT_008332c4) - (uint)(local_10 < DAT_008332c0),
                       local_10 - DAT_008332c0);
    }
    if (_DAT_008015e8 < (double)lVar4 / (double)lVar6) {
      local_8 = 0;
    }
    if ((iStack_c < iStack_24) || ((iStack_c <= iStack_24 && (local_10 <= local_28)))) {
      lVar6 = CONCAT44((iStack_24 - iStack_c) - (uint)(local_28 < local_10),local_28 - local_10);
    }
    else {
      lVar6 = CONCAT44((iStack_c - iStack_24) - (uint)(local_10 < local_28),local_10 - local_28);
      lVar5 = *(longlong *)puVar3;
    }
    if ((_DAT_008015e0 < (double)lVar6 / (double)lVar5) && (0 < local_8)) {
      local_8 = 0;
    }
    if ((iStack_24 < iStack_14) || ((iStack_24 <= iStack_14 && (local_28 <= local_18)))) {
      lVar5 = CONCAT44((iStack_14 - iStack_24) - (uint)(local_18 < local_28),local_18 - local_28);
    }
    else {
      lVar5 = CONCAT44((iStack_24 - iStack_14) - (uint)(local_28 < local_18),local_28 - local_18);
      lVar7 = *(longlong *)puVar2;
    }
    if ((_DAT_008015d8 < (double)lVar5 / (double)lVar7) && (1 < local_8)) {
      local_8 = 1;
    }
    if ((iStack_14 < iStack_1c) || ((iStack_14 <= iStack_1c && (local_18 <= local_20)))) {
      local_38 = local_20 - local_18;
      local_34 = (iStack_1c - iStack_14) - (uint)(local_20 < local_18);
      lVar7 = CONCAT44(local_34,local_38);
    }
    else {
      lVar7 = CONCAT44((iStack_14 - iStack_1c) - (uint)(local_18 < local_20),local_18 - local_20);
      lVar8 = *(longlong *)puVar1;
    }
    if ((_DAT_008015d0 < (double)lVar7 / (double)lVar8) && (2 < local_8)) {
      local_8 = 2;
    }
    local_30 = DAT_00884c80;
    if (DAT_00884c80 == 0) {
      if (((local_8 != 2) && (local_8 != 3)) && (local_8 != -1)) goto LAB_0042bf40;
      local_8 = 3;
      iVar11 = 1;
LAB_0042bf4b:
      DAT_008332c0 = *(uint *)(param_1 + 0x7c0 + local_8 * 8);
      DAT_008332c4 = *(int *)(param_1 + 0x7c4 + local_8 * 8);
      ServerLink_IntegrateTickScale_DAT_00884c80(iVar11);
      CasStore64();
      if ((DAT_00884064 <= DAT_0088405c) &&
         ((DAT_00884064 < DAT_0088405c || (DAT_00884060 < DAT_00884058)))) {
        DAT_00884060 = DAT_00884058;
        DAT_00884064 = DAT_0088405c;
      }
      if (DAT_00884058 != 0 || DAT_0088405c != 0) {
        TheTruncateItCalls();
        SSync_LockedExchange();
      }
    }
    else {
      if (DAT_00884c80 == 1) {
        if ((iStack_c < iStack_24) || ((iStack_c <= iStack_24 && (local_10 <= local_28)))) {
          lVar8 = CONCAT44((iStack_24 - iStack_c) - (uint)(local_28 < local_10),local_28 - local_10)
          ;
        }
        else {
          local_40 = local_10 - local_28;
          local_3c = (iStack_c - iStack_24) - (uint)(local_10 < local_28);
          lVar8 = CONCAT44(local_3c,local_40);
          lVar9 = *(longlong *)puVar3;
        }
        if ((iStack_24 < iStack_14) || ((iStack_24 <= iStack_14 && (local_28 <= local_18)))) {
          lVar7 = CONCAT44((iStack_14 - iStack_24) - (uint)(local_18 < local_28),local_18 - local_28
                          );
        }
        else {
          lVar7 = CONCAT44((iStack_24 - iStack_14) - (uint)(local_28 < local_18),local_28 - local_18
                          );
          lVar10 = *(longlong *)puVar2;
        }
        local_48 = (double)lVar7 / (double)lVar10;
        if ((_DAT_008015c8 < (double)lVar8 / (double)lVar9) || (_DAT_008015c0 < local_48)) {
          local_30 = 0;
        }
      }
LAB_0042bf40:
      iVar11 = local_30;
      if (-1 < local_8) goto LAB_0042bf4b;
    }
    local_2c = param_1 + 0x14;
    iVar11 = EvtSched_WaitMany(1,&local_2c,1,*(undefined4 *)(param_1 + 0x18));
  } while( true );
}

