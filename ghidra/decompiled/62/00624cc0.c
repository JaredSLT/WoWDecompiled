
void __fastcall UnitCombat_C_SyncBowPull(int param_1)

{
  int iVar1;
  undefined1 local_70 [4];
  uint local_6c;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_34 [2];
  undefined4 local_2c;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  int iStack_8;
  
  if ((((*(int *)(param_1 + 0xd24) != 0) && (iVar1 = CM2Model_RequireLoadedChildren(0,0), iVar1 != 0)) &&
      (iVar1 = M2Model_HasAnimId(0xa0), iVar1 != 0)) &&
     ((*(int *)(param_1 + 0xd8) != 0 && (iVar1 = CM2Model_RequireLoadedChildren(0,0), iVar1 != 0)))) {
    local_34[0] = -1;
    if ((*(int *)(param_1 + 0xd5c) != 4) || (M2Model_CopyBoneClock(4,local_34), local_34[0] == -1)) {
      M2Model_CopyBoneClock(0xffffffff,local_34);
    }
    if (local_1c == 0) {
      local_c = local_2c;
      iStack_8 = 0;
      iVar1 = TheTruncateItCalls();
      iStack_8 = (local_20 - iVar1) - local_24;
      if (0 < iStack_8) {
        local_18 = 0;
        local_4c = 0;
        uStack_10 = 0;
        local_14 = 0;
        local_44 = 0;
        local_64 = 0;
        local_60 = 0;
        local_5c = 0;
        local_58 = 0;
        local_54 = 0;
        local_50 = 0;
        local_48 = 0;
        local_40 = 0;
        M2Model_FillSequenceInfo(0xa0,0,local_70);
        local_14 = local_6c;
        uStack_10 = 0;
        CommandOpcode(0xffffffff,0xa0,0,0,(float)local_6c / (float)iStack_8,1,1);
      }
    }
  }
  return;
}

