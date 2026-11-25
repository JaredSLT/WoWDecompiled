
void __fastcall
AreaPOI_FillSlotRefreshMap(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x74;
  *(undefined4 *)(&DAT_00cea780 + iVar2) = param_2;
  *(undefined4 *)(&DAT_00cea770 + iVar2) = param_3;
  uVar1 = DAT_0086f694;
  *(undefined4 *)(&DAT_00cea774 + iVar2) = param_4;
  *(undefined4 *)(&DAT_00cea77c + iVar2) = uVar1;
  *(undefined4 *)(&DAT_00cea768 + iVar2) = param_5;
  (&DAT_00cea764)[param_1 * 0x1d] = param_6;
  SStr_CopyCapped(&DAT_00cea6a0 + param_1 * 0x40,param_7,0x40);
  if (param_1 == 1) {
    iVar2 = Tick500_ReturnCachedOrRefresh();
    DAT_00ceaaa4 = iVar2 + 0x1e0;
    Player_C_BuildWorldMapOverlay();
  }
  AreaPOI_RefreshVisibleAndFacing();
  DAT_00ceaab0 = 1;
  return;
}

