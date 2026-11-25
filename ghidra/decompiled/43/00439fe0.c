
undefined4 __fastcall OsNet_SpawnWorkerThreads(int param_1)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      Import_InterlockedIncrement();
      pcVar2 = OsNet_IocpPumpThenShutdownRelease;
      if (*(int *)(param_1 + 0x610) == 0) {
        pcVar2 = OsTcp_ConnectionPump;
      }
      local_10 = thunk_SThread_Create_0(pcVar2,param_1,local_14,0,0);
      if (local_10 == 0) {
        OsNet_ReleaseAndDelete();
        OsNet_LogWsaError(&DAT_008349dc,PTR_s_CreateThread_failed_00834818);
        return 0;
      }
      uVar7 = *(uint *)(param_1 + 0xc) + 1;
      if (*(uint *)(param_1 + 8) < uVar7) {
        uVar6 = *(uint *)(param_1 + 0x14);
        if (uVar6 == 0) {
          if (uVar7 < 0x40) {
            uVar6 = uVar7;
            for (uVar1 = *(uint *)(param_1 + 0xc) & uVar7; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
              uVar6 = uVar1;
            }
            if (uVar6 == 0) {
              uVar6 = 1;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x14) = 0x40;
            uVar6 = 0x40;
          }
        }
        if (uVar7 % uVar6 != 0) {
          uVar7 = (uVar6 - uVar7 % uVar6) + uVar7;
        }
        local_c = *(int *)(param_1 + 0x10);
        *(uint *)(param_1 + 8) = uVar7;
        iVar3 = SMem3_ReallocCopyZeroTail(local_c,uVar7 * 4,s__PAX_00832d9c,0xfffffffe,0x10);
        *(int *)(param_1 + 0x10) = iVar3;
        if (iVar3 == 0) {
          uVar4 = SMem3_AllocThenZeroIfFlag8(uVar7 * 4,s__PAX_00832d9c,0xfffffffe,0);
          *(undefined4 *)(param_1 + 0x10) = uVar4;
          if (local_c != 0) {
            if (*(uint *)(param_1 + 0xc) <= uVar7) {
              uVar7 = *(uint *)(param_1 + 0xc);
            }
            uVar6 = 0;
            if (uVar7 != 0) {
              do {
                puVar5 = (undefined4 *)(*(int *)(param_1 + 0x10) + uVar6 * 4);
                if (puVar5 != (undefined4 *)0x0) {
                  *puVar5 = *(undefined4 *)(uVar6 * 4 + local_c);
                }
                uVar6 = uVar6 + 1;
              } while (uVar6 < uVar7);
            }
            SMem3_FreeLockedAlways1(local_c,s__PAX_00832d9c,0xfffffffe,0);
          }
        }
      }
      iVar3 = *(int *)(param_1 + 0xc);
      *(int *)(param_1 + 0xc) = iVar3 + 1;
      *(int *)(*(int *)(param_1 + 0x10) + iVar3 * 4) = local_10;
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 4));
  }
  return 1;
}

