
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall M2Model_AdvanceTickIfByteBGt1(int param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  if (1 < *(byte *)(param_1 + 0xb)) {
    M2Model_LinkOrUnlinkAt44(1);
    M2Model_StoreField1d8Or50(1);
    local_8 = (uint)*(byte *)(param_1 + 0xb);
    Unit_C_StoreModelField180((float)local_8 * _DAT_008026c8);
    iVar1 = thunk_ServerLink_TruncTickOrTsc();
    iVar1 = iVar1 - *(int *)(param_1 + 0x18);
    M2Scene_TickEventsAndFlushCallbacks(iVar1);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + iVar1;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    M2Scene_DrawBuildBatches(&local_14);
    CM2_Stamp148_FillMinus1_ThenField4c(0);
    CM2_Stamp148_FillMinus1_ThenField4c(1);
  }
  return;
}

