
void WowConnection_SelectSockets(void)

{
  char cVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int extraout_ECX;
  int iVar6;
  int unaff_EBX;
  uint uVar7;
  int iVar8;
  uint local_303c;
  int aiStack_3038 [1024];
  uint local_2038;
  int aiStack_2034 [1024];
  uint local_1034;
  uint *local_1030 [1024];
  undefined4 local_30;
  uint *local_2c;
  undefined1 auStack_28 [4];
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_14;
  uint *puVar9;
  
  Crt_chkstk_Probe();
  LoopbackTcp_BindListenAccept();
  cVar1 = *(char *)(extraout_ECX + 8);
  *(undefined1 *)(extraout_ECX + 0x65d) = 1;
  local_20 = (uint *)0x0;
  local_1c = (uint *)0x0;
  puVar2 = (uint *)0x0;
  puVar9 = DAT_0085e9e0;
  do {
    DAT_0085e9e0 = puVar9;
    if (cVar1 != '\0') {
      if (puVar2 != (uint *)0x0) {
        local_18 = (uint *)0x5bcf69;
        local_14 = puVar2;
        SMem3_FreeLockedAlways1();
      }
      return;
    }
    iVar8 = 0;
    local_30 = 0x1e;
    local_2c = (uint *)0x0;
    local_2038 = 0;
    local_303c = 0;
    local_1034 = 1;
    local_24 = (uint *)0x0;
    local_14 = (uint *)0x5bcb86;
    local_1030[0] = puVar9;
    local_18 = puVar2;
    Import_EnterCriticalSection();
    uVar7 = *(uint *)(unaff_EBX + 0x630);
    if (((uVar7 & 1) != 0) || (uVar7 == 0)) {
      uVar7 = 0;
    }
    for (; ((uVar7 & 1) == 0 && (uVar7 != 0));
        uVar7 = *(uint *)(*(int *)(unaff_EBX + 0x628) + uVar7 + 4)) {
      if (*(int *)(uVar7 + 0x108) == 0) {
        switch(*(undefined4 *)(uVar7 + 0x10)) {
        case 2:
          uVar4 = 0;
          if (local_303c != 0) {
            do {
              if (aiStack_3038[uVar4] == *(int *)(uVar7 + 4)) break;
              uVar4 = uVar4 + 1;
            } while (uVar4 < local_303c);
          }
          if ((uVar4 == local_303c) && (local_303c < 0x400)) {
            aiStack_3038[uVar4] = *(int *)(uVar7 + 4);
            local_303c = local_303c + 1;
          }
          uVar4 = 0;
          if (local_2038 != 0) {
            do {
              if (aiStack_2034[uVar4] == *(int *)(uVar7 + 4)) break;
              uVar4 = uVar4 + 1;
            } while (uVar4 < local_2038);
          }
          if ((uVar4 == local_2038) && (local_2038 < 0x400)) {
            aiStack_2034[uVar4] = *(int *)(uVar7 + 4);
            local_2038 = local_2038 + 1;
          }
          break;
        case 3:
          uVar4 = 0;
          if (local_1034 != 0) {
            do {
              if (local_1030[uVar4] == *(uint **)(uVar7 + 4)) break;
              uVar4 = uVar4 + 1;
            } while (uVar4 < local_1034);
          }
          if ((uVar4 == local_1034) && (local_1034 < 0x400)) {
            local_1030[uVar4] = *(uint **)(uVar7 + 4);
            local_1034 = local_1034 + 1;
          }
          break;
        default:
          goto switchD_005bcbcc_caseD_4;
        case 5:
          uVar4 = 0;
          if (local_1034 != 0) {
            do {
              if (local_1030[uVar4] == *(uint **)(uVar7 + 4)) break;
              uVar4 = uVar4 + 1;
            } while (uVar4 < local_1034);
          }
          if ((uVar4 == local_1034) && (local_1034 < 0x400)) {
            local_1030[uVar4] = *(uint **)(uVar7 + 4);
            local_1034 = local_1034 + 1;
          }
          uVar4 = 0;
          if (local_303c != 0) {
            do {
              if (aiStack_3038[uVar4] == *(int *)(uVar7 + 4)) break;
              uVar4 = uVar4 + 1;
            } while (uVar4 < local_303c);
          }
          if ((uVar4 == local_303c) && (local_303c < 0x400)) {
            aiStack_3038[uVar4] = *(int *)(uVar7 + 4);
            local_303c = local_303c + 1;
          }
          if ((((*(uint *)(uVar7 + 0xd0) & 1) == 0) && (*(uint *)(uVar7 + 0xd0) != 0)) ||
             (*(char *)(uVar7 + 0x118) != '\0')) {
            uVar4 = 0;
            if (local_2038 != 0) {
              do {
                if (aiStack_2034[uVar4] == *(int *)(uVar7 + 4)) break;
                uVar4 = uVar4 + 1;
              } while (uVar4 < local_2038);
            }
            if ((uVar4 == local_2038) && (local_2038 < 0x400)) {
              aiStack_2034[uVar4] = *(int *)(uVar7 + 4);
              local_2038 = local_2038 + 1;
            }
          }
          break;
        case 7:
          local_24 = (uint *)((int)local_24 + 1);
          goto LAB_005bcd7a;
        }
        if ((int)puVar9 <= (int)*(uint **)(uVar7 + 4)) {
          puVar9 = *(uint **)(uVar7 + 4);
        }
LAB_005bcd7a:
        if (iVar8 < (int)local_1c) {
          local_18[iVar8] = uVar7;
        }
        else {
          puVar2 = (uint *)((int)local_1c + 1);
          if (local_20 < puVar2) {
            if (local_14 == (uint *)0x0) {
              if (puVar2 < (uint *)0x40) {
                local_14 = puVar2;
                for (puVar3 = (uint *)((uint)local_1c & (uint)puVar2); puVar3 != (uint *)0x0;
                    puVar3 = (uint *)((int)puVar3 - 1U & (uint)puVar3)) {
                  local_14 = puVar3;
                }
                if (local_14 == (uint *)0x0) {
                  local_14 = (uint *)0x1;
                }
              }
              else {
                local_14 = (uint *)0x40;
              }
            }
            local_1c = (uint *)0x5bcdcb;
            local_18 = puVar2;
            local_14 = (uint *)WowConnection_RoundUpMultiple();
            local_18 = (uint *)0x5bcdd4;
            WowConnection_ReallocPointers();
          }
          puVar2 = local_18 + (int)local_1c;
          local_1c = (uint *)((int)local_1c + 1);
          *puVar2 = uVar7;
        }
        iVar8 = iVar8 + 1;
        local_14 = (uint *)0x5bcdfa;
        thunk_SSync_LockedInc();
      }
switchD_005bcbcc_caseD_4:
    }
    local_14 = (uint *)0x5bce1e;
    Import_LeaveCriticalSection_3();
    if (0 < (int)local_24) {
      local_30 = 0;
      local_2c = (uint *)0x0;
    }
    iVar6 = 0;
    if (0 < iVar8) {
      do {
        if (((*(uint *)(local_18[iVar6] + 0xec) & 1) == 0) &&
           (*(uint *)(local_18[iVar6] + 0xec) != 0)) {
          local_30 = 0;
          local_2c = (uint *)0x0;
          break;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar8);
    }
    local_14 = &local_30;
    local_18 = &local_303c;
    local_1c = &local_2038;
    local_20 = &local_1034;
    local_24 = (uint *)((int)puVar9 + 1);
    auStack_28 = (undefined1  [4])0x5bce76;
    Ordinal_18();
    auStack_28 = (undefined1  [4])&local_1034;
    local_2c = DAT_0085e9e0;
    local_30 = 0x5bce89;
    iVar6 = Ordinal_151();
    if (iVar6 != 0) {
      do {
        local_14 = (uint *)0x0;
        local_18 = (uint *)0x1;
        local_1c = (uint *)(auStack_28 + 3);
        local_20 = DAT_0085e9e0;
        local_24 = (uint *)0x5bcea3;
        iVar6 = Ordinal_16();
      } while (0 < iVar6);
    }
    iVar6 = 0;
    if (0 < iVar8) {
      do {
        puVar2 = (uint *)local_18[iVar6];
        uVar7 = 0;
        if (-1 < (int)puVar2[1]) {
          local_14 = &local_2038;
          local_1c = (uint *)0x5bced0;
          local_18 = (uint *)puVar2[1];
          iVar5 = Ordinal_151();
          uVar7 = (uint)(iVar5 != 0);
          local_20 = (uint *)puVar2[1];
          local_1c = &local_1034;
          local_24 = (uint *)0x5bcee9;
          iVar5 = Ordinal_151();
          if (iVar5 != 0) {
            uVar7 = uVar7 | 2;
          }
          auStack_28 = (undefined1  [4])puVar2[1];
          local_24 = &local_303c;
          local_2c = (uint *)0x5bcf00;
          iVar5 = Ordinal_151();
          if (iVar5 != 0) {
            uVar7 = uVar7 | 4;
          }
        }
        if (puVar2[4] == 7) {
          uVar7 = uVar7 | 8;
        }
        if (((puVar2[0x3b] & 1) == 0) && (puVar2[0x3b] != 0)) {
          uVar7 = uVar7 | 2;
        }
        if (uVar7 != 0) {
          local_1c = (uint *)0x5bcf2f;
          local_18 = puVar2;
          local_14 = (uint *)uVar7;
          SSync_Wait500_ClaimSlot30();
        }
        local_14 = (uint *)0x5bcf36;
        WowConnection_Release();
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar8);
    }
    cVar1 = *(char *)(unaff_EBX + 8);
    puVar2 = local_18;
    puVar9 = DAT_0085e9e0;
  } while( true );
}

