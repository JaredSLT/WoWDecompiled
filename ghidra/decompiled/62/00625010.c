
void UnitCombat_C_AddHitEffect90(undefined4 *param_1,int param_2)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  undefined1 local_54 [12];
  float local_48;
  float local_44;
  float *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float *local_30;
  float local_24;
  int local_20;
  int *local_1c;
  float local_18;
  float local_14;
  
  local_20 = Unit_BloodRowForLevel();
  if (local_20 == 0) {
    return;
  }
  iVar5 = 0xf;
  piVar1 = (int *)TheTypedLookup(*param_1,param_1[1],0x28e);
  if (piVar1 != (int *)0x0) {
    pfVar2 = (float *)(**(code **)(*local_1c + 0x14))(&local_38);
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x14))(local_54);
    local_48 = *pfVar3 - *pfVar2;
    local_3c = &local_14;
    local_30 = &local_18;
    local_44 = pfVar3[1] - pfVar2[1];
    fVar6 = (float10)Movement_AddFacingFromFieldC94();
    pfVar2 = local_30;
    local_24 = (float)fVar6;
    fVar6 = (float10)fcos((float10)local_24);
    fVar7 = (float10)fsin((float10)local_24);
    *local_3c = (float)fVar6;
    *pfVar2 = (float)fVar7;
    iVar5 = 0x10;
    if (DAT_007ffd74 <= local_14 * local_48 + local_44 * local_18) {
      iVar5 = 0xf;
    }
  }
  iVar4 = 0;
  if (iVar5 == 0xf) {
    iVar4 = *(int *)(local_20 + 4 + (uint)(param_2 != 0) * 4);
  }
  else {
    if (iVar5 != 0x10) goto LAB_0062510d;
    iVar4 = *(int *)(local_20 + 0xc + (uint)(param_2 != 0) * 4);
  }
  if (iVar4 < 0) {
    return;
  }
LAB_0062510d:
  if ((iVar4 <= DAT_00c0d764) &&
     (local_3c = *(float **)(DAT_00c0d760 + iVar4 * 4), local_3c != (float *)0x0)) {
    iVar4 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Obj_00862830,0x2b5,0);
    if (iVar4 != 0) {
      CEffect_ClearToDefaults();
    }
    local_38 = *(undefined4 *)local_1c[2];
    local_34 = ((undefined4 *)local_1c[2])[1];
    CEffect_AddEffect(iVar5,0,0,local_3c,param_1,&local_38,0,CEffect_FinishVisualKind5);
    CEffect_DecRefAt84();
  }
  return;
}

