
void __fastcall EvtSched_ReheapOnCountChange(uint param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_3 != *(int *)(param_2 + 0x3c)) {
    *(int *)(param_2 + 0x3c) = param_3;
    PtrVec_PAX_HeapUpdate();
  }
  if (*(uint *)(param_2 + 0x54) != param_4) {
    uVar7 = *(uint *)(param_2 + 0x50);
    *(uint *)(param_2 + 0x54) = param_4;
    if (uVar7 < param_4) {
      param_4 = param_4 - uVar7;
    }
    else {
      param_4 = uVar7 - param_4;
    }
    *(uint *)(param_2 + 0x58) = (uint)(uVar7 >> 3 <= param_4);
  }
  iVar1 = SSync_LockedInc();
  if (iVar1 == 0) {
    Import_EnterCriticalSection();
    uVar7 = *(uint *)(DAT_00883f18 + param_1 * 4);
    if ((*(int *)(uVar7 + 0x1c) != 0) || (*(int *)(param_2 + 0x58) != 0)) {
      if (*(int *)(param_2 + 0x58) != 0) {
        *(int *)(uVar7 + 0x10) = *(int *)(uVar7 + 0x10) - *(int *)(param_2 + 0x50);
        *(int *)(param_2 + 0x50) = *(int *)(param_2 + 0x54);
        *(int *)(uVar7 + 0x10) = *(int *)(uVar7 + 0x10) + *(int *)(param_2 + 0x54);
      }
      uVar4 = *(uint *)(uVar7 + 0x10);
      uVar6 = uVar7;
      if (((DAT_00883eec & 1) != 0) || (uVar5 = DAT_00883eec, DAT_00883eec == 0)) {
        uVar5 = 0;
      }
      for (; ((uVar5 & 1) == 0 && (uVar5 != 0)); uVar5 = *(uint *)(uVar5 + 4)) {
        if (uVar5 != uVar7) {
          uVar2 = *(int *)(uVar5 + 0x10) + *(int *)(param_2 + 0x50);
          if (uVar2 < uVar4) {
            uVar6 = uVar5;
            uVar4 = uVar2;
          }
        }
      }
      if (uVar6 == uVar7) {
        if (*(int *)(param_2 + 0x58) != 0) {
          *(undefined4 *)(param_2 + 0x58) = 0;
          *(uint *)(uVar7 + 0x14) = *(uint *)(uVar7 + 0x10) / *(uint *)(uVar7 + 0x18);
        }
        if (*(uint *)(param_2 + 0x50) <= *(uint *)(uVar7 + 0x14)) {
          *(undefined4 *)(uVar7 + 0x1c) = 0;
        }
      }
      else {
        iVar1 = *(int *)(param_2 + 0x50);
        uVar5 = *(int *)(uVar7 + 0x18) - 1;
        *(uint *)(uVar7 + 0x18) = uVar5;
        *(int *)(uVar7 + 0x10) = *(int *)(uVar7 + 0x10) - iVar1;
        *(uint *)(uVar7 + 0x14) = *(uint *)(uVar7 + 0x10) / uVar5;
        uVar5 = *(int *)(uVar6 + 0x18) + 1;
        *(uint *)(uVar6 + 0x10) = uVar4;
        *(uint *)(uVar6 + 0x18) = uVar5;
        *(uint *)(uVar6 + 0x14) = uVar4 / uVar5;
        *(undefined4 *)(param_2 + 0x58) = 0;
        if (*(int *)(uVar7 + 0x1c) != 0) {
          *(int *)(uVar7 + 0x1c) = *(int *)(uVar7 + 0x1c) + -1;
        }
        Import_EnterCriticalSection();
        uVar7 = *(uint *)(uVar6 + 0x28);
        PtrVec_PAX_EnsureIndex(uVar7,0);
        while( true ) {
          uVar4 = uVar7 - 1 >> 1;
          if (uVar7 == 0) break;
          iVar1 = (*(code *)**(undefined4 **)
                              (*(int *)(*(int *)(uVar6 + 0x2c) + uVar4 * 4) + *(int *)(uVar6 + 0x34)
                              ))(param_2 + *(int *)(uVar6 + 0x34));
          if (iVar1 != 0) break;
          *(undefined4 *)(*(int *)(uVar6 + 0x2c) + uVar7 * 4) =
               *(undefined4 *)(*(int *)(uVar6 + 0x2c) + uVar4 * 4);
          iVar1 = *(int *)(*(int *)(uVar6 + 0x2c) + uVar7 * 4) + *(int *)(uVar6 + 0x34);
          *(uint *)(iVar1 + 8) = uVar7;
          *(uint *)(iVar1 + 4) = uVar6 + 0x24;
          uVar7 = uVar4;
        }
        *(int *)(*(int *)(uVar6 + 0x2c) + uVar7 * 4) = param_2;
        EvtContext_StampNodeOwner(uVar7);
        Import_LeaveCriticalSection_3();
        Import_SetEvent_2();
        param_1 = DAT_00883f10;
      }
    }
    Import_LeaveCriticalSection_3();
  }
  SSync_LockedDec();
  if (param_1 < DAT_00883f10) {
    Import_EnterCriticalSection();
    iVar1 = *(int *)(DAT_00883f18 + param_1 * 4);
    uVar7 = *(uint *)(iVar1 + 0x28);
    PtrVec_PAX_Reserve(1,1);
    *(uint *)(iVar1 + 0x28) = uVar7 + 1;
    while (uVar4 = uVar7 - 1 >> 1, uVar7 != 0) {
      iVar3 = (*(code *)**(undefined4 **)
                          (*(int *)(*(int *)(iVar1 + 0x2c) + uVar4 * 4) + *(int *)(iVar1 + 0x34)))
                        (param_2 + *(int *)(iVar1 + 0x34));
      if (iVar3 != 0) break;
      *(undefined4 *)(*(int *)(iVar1 + 0x2c) + uVar7 * 4) =
           *(undefined4 *)(*(int *)(iVar1 + 0x2c) + uVar4 * 4);
      iVar3 = *(int *)(*(int *)(iVar1 + 0x2c) + uVar7 * 4) + *(int *)(iVar1 + 0x34);
      *(uint *)(iVar3 + 8) = uVar7;
      *(int *)(iVar3 + 4) = iVar1 + 0x24;
      uVar7 = uVar4;
    }
    *(int *)(*(int *)(iVar1 + 0x2c) + uVar7 * 4) = param_2;
    iVar3 = *(int *)(*(int *)(iVar1 + 0x2c) + uVar7 * 4) + *(int *)(iVar1 + 0x34);
    *(int *)(iVar3 + 4) = iVar1 + 0x24;
    *(uint *)(iVar3 + 8) = uVar7;
    Import_LeaveCriticalSection_3();
  }
  return;
}

