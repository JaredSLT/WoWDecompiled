
void __fastcall EvtSched_Init(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  undefined1 local_18 [16];
  uint local_8;
  
  DAT_00883f0c = param_2;
  local_8 = param_1;
  DAT_00883ec0 = Import_GetCurrentThread();
  uVar9 = 1;
  do {
    if (param_1 <= uVar9) break;
    uVar9 = uVar9 << 1;
  } while (uVar9 != 0);
  DAT_00883f10 = uVar9;
  puVar2 = (uint *)SMem3_AllocThenZeroIfFlag8(uVar9 * 0x18 + 4,s_E__build_buildWoW_ENGINE_Source__00832d28,0x302,0
                               );
  if (puVar2 == (uint *)0x0) {
    DAT_00883f14 = (uint *)0x0;
    puVar2 = DAT_00883f14;
  }
  else {
    *puVar2 = uVar9;
    param_1 = local_8;
    puVar2 = puVar2 + 1;
    if (-1 < (int)(uVar9 - 1)) {
      do {
        Import_InitializeCriticalSection_8();
        uVar9 = uVar9 - 1;
        param_1 = local_8;
      } while (uVar9 != 0);
    }
  }
  DAT_00883f14 = puVar2;
  DAT_00883f18 = (undefined4 *)
                 SMem3_AllocThenZeroIfFlag8(DAT_00883f10 * 4,s_E__build_buildWoW_ENGINE_Source__00832d28,0x303,0);
  puVar6 = DAT_00883f18;
  for (uVar9 = DAT_00883f10; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  Import_ResetEvent();
  Import_ResetEvent();
  DAT_00883f20 = EvtThread_GetOrAlloc();
  uVar9 = DAT_00883ed0;
  while (DAT_00883ed0 = uVar9, param_1 = param_1 - 1, param_1 != 0) {
    iVar3 = SMem3_AllocThenZeroIfFlag8(4,s_E__build_buildWoW_ENGINE_Source__00832d28,0x313,0);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      SSync_ZeroHandle();
    }
    uVar9 = DAT_00883ed0 + 1;
    if (DAT_00883ecc < uVar9) {
      uVar4 = DAT_00883ed8;
      if (DAT_00883ed8 == 0) {
        uVar4 = SThreadPtr_GrowStep(uVar9);
      }
      uVar5 = SThreadPtr_CeilMultiple(uVar9,uVar4);
      SThreadPtr_Resize(uVar5);
    }
    iVar1 = DAT_00883ed0 * 4;
    DAT_00883ed0 = DAT_00883ed0 + 1;
    *(int *)(DAT_00883ed4 + iVar1) = iVar3;
    SStr_PrintfVaStack(local_18,0x10,s_EvtSched__d_00832d1c,param_1);
    if (DAT_00883ed0 == 0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)(DAT_00883ed4 + -4 + DAT_00883ed0 * 4);
    }
    iVar3 = SThread_CreateStoreHandle(*puVar6,local_18);
    uVar9 = DAT_00883ed0;
    if (iVar3 == 0) {
      if (DAT_00883ed0 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(DAT_00883ed4 + -4 + DAT_00883ed0 * 4);
      }
      iVar3 = *piVar7;
      if (iVar3 != 0) {
        thunk_CloseHandleAndClear();
        SMem3_FreeLockedAlways1(iVar3,s_delete_0082e1f8,0xffffffff,0);
      }
      uVar9 = DAT_00883ed0 - 1;
      if ((DAT_00883ed0 < uVar9) && (DAT_00883ecc < uVar9)) {
        uVar4 = DAT_00883ed8;
        if (DAT_00883ed8 == 0) {
          if (uVar9 < 0x40) {
            uVar4 = uVar9;
            for (uVar8 = DAT_00883ed0 - 2 & uVar9; uVar8 != 0; uVar8 = uVar8 - 1 & uVar8) {
              uVar4 = uVar8;
            }
            if (uVar4 == 0) {
              uVar4 = 1;
            }
          }
          else {
            DAT_00883ed8 = 0x40;
            uVar4 = 0x40;
          }
        }
        uVar8 = uVar9;
        if (uVar9 % uVar4 != 0) {
          uVar8 = (uVar4 - uVar9 % uVar4) + uVar9;
        }
        SThreadPtr_Resize(uVar8);
      }
    }
  }
  return;
}

