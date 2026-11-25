
void __fastcall Unit_C_PlayVisualKind5(int param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Obj_00860c0c,0x28a5,0);
  if (iVar1 != 0) {
    CEffect_ClearToDefaults();
  }
  local_18 = **(undefined4 **)(param_1 + 8);
  local_14 = (*(undefined4 **)(param_1 + 8))[1];
  CEffect_AddHardcodedSlot(5,&local_18,CEffect_FinishVisualKind5);
  CEffect_DecRefAt84();
  if ((*(uint *)(*(int *)(param_1 + 8) + 8) >> 4 & 1) != 0) {
    Player_C_RefreshActivePlayer();
  }
  if (*(int *)(param_1 + 0xe60) != 0) {
    Nameplate_UpdateLevel(param_1);
  }
  return;
}

