
void __thiscall Unit_C_OnPetLoyalty(int param_1,byte param_2)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_2 < *(byte *)(*(int *)(param_1 + 0x110) + 0x211)) {
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Obj_00860c0c,0x1190,0);
    if (iVar1 != 0) {
      CEffect_ClearToDefaults();
    }
    local_18 = **(undefined4 **)(param_1 + 8);
    local_14 = (*(undefined4 **)(param_1 + 8))[1];
    CEffect_AddHardcodedSlot(8,&local_18,CEffect_FinishVisualKind5);
    CEffect_DecRefAt84();
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Obj_00860c0c,0x1194,0);
    if (iVar1 != 0) {
      CEffect_ClearToDefaults();
    }
    local_18 = **(undefined4 **)(param_1 + 8);
    local_14 = (*(undefined4 **)(param_1 + 8))[1];
    CEffect_AddHardcodedSlot(9,&local_18,CEffect_FinishVisualKind5);
    CEffect_DecRefAt84();
    iVar1 = *(int *)(param_1 + 0x110);
    piVar2 = (int *)(iVar1 + 0x10);
    if (*(int *)(iVar1 + 0x10) == 0 && *(int *)(iVar1 + 0x14) == 0) {
      piVar2 = (int *)(iVar1 + 0x20);
    }
    uVar3 = TheActivePlayerGetter();
    if ((*piVar2 == (int)uVar3) && (piVar2[1] == (int)((ulonglong)uVar3 >> 0x20))) {
      UnitCombatLog_C_LogPetLoyalty();
      return;
    }
  }
  else {
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Obj_00860c0c,0x119b,0);
    if (iVar1 != 0) {
      CEffect_ClearToDefaults();
    }
    local_18 = **(undefined4 **)(param_1 + 8);
    local_14 = (*(undefined4 **)(param_1 + 8))[1];
    CEffect_AddHardcodedSlot(10,&local_18,CEffect_FinishVisualKind5);
    CEffect_DecRefAt84();
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Obj_00860c0c,0x119f,0);
    if (iVar1 != 0) {
      CEffect_ClearToDefaults();
    }
    local_18 = **(undefined4 **)(param_1 + 8);
    local_14 = (*(undefined4 **)(param_1 + 8))[1];
    CEffect_AddHardcodedSlot(0xb,&local_18,CEffect_FinishVisualKind5);
    CEffect_DecRefAt84();
    iVar1 = *(int *)(param_1 + 0x110);
    piVar2 = (int *)(iVar1 + 0x10);
    if (*(int *)(iVar1 + 0x10) == 0 && *(int *)(iVar1 + 0x14) == 0) {
      piVar2 = (int *)(iVar1 + 0x20);
    }
    uVar3 = TheActivePlayerGetter();
    if ((*piVar2 == (int)uVar3) && (piVar2[1] == (int)((ulonglong)uVar3 >> 0x20))) {
      UnitCombatLog_C_LogPetLoyalty();
    }
  }
  return;
}

