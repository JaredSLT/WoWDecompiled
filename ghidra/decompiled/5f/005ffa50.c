
void __thiscall Unit_C_OnMountDisplay(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_2 != 0) {
    Unit_C_ClearMountModelAndAnim();
  }
  if (*(int *)(*(int *)(param_1 + 0x110) + 0x1fc) != 0) {
    Unit_C_CreateMountModelAndAnim5b();
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Obj_00860c0c,0x11af,0);
    if (iVar1 != 0) {
      CEffect_ClearToDefaults();
    }
    local_18 = **(undefined4 **)(param_1 + 8);
    local_14 = (*(undefined4 **)(param_1 + 8))[1];
    CEffect_AddHardcodedSlot(6,&local_18,CEffect_FinishVisualKind5);
    CEffect_DecRefAt84();
  }
  Unit_StoreListenerIdCbcOrFadeE04();
  Unit_C_LinkModelAtBone1dOr12();
  Unit_OrField18_Bit1();
  return;
}

