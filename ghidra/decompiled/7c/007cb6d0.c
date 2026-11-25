
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Nameplate_InitFromUnit(int param_1,float param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar3 = (int)param_2;
  puVar2 = *(undefined4 **)((int)param_2 + 8);
  *(undefined4 *)(param_1 + 0x4e8) = *puVar2;
  *(undefined4 *)(param_1 + 0x4ec) = puVar2[1];
  param_2 = -NAN;
  GfxColorTex_ApplyRgbaIfChanged(&param_2);
  uVar5 = 1;
  uVar4 = Object_C_GetNameOrUnknown(0);
  CSimpleFontString_SetText(uVar4,uVar5);
  CSimpleStatusBar_SyncLookedUp338MinMax(iVar3);
  piVar1 = (int *)(param_1 + 0x24);
  (**(code **)(*(int *)(param_1 + 0x24) + 0x14))(DAT_0087d9cc);
  (**(code **)(*piVar1 + 0x18))(_DAT_0087d9d0);
  param_2 = _DAT_0087d9d0 * _DAT_00802978;
  CLayoutFrame_SetPoint(6,piVar1,6,DAT_0087d9cc * _DAT_0081df00,param_2,1);
  (**(code **)(*(int *)(*(int *)(param_1 + 0x504) + 0x24) + 0x14))(DAT_0087d9cc * _DAT_0081defc);
  (**(code **)(*(int *)(*(int *)(param_1 + 0x504) + 0x24) + 0x18))(_DAT_0087d9d0 * _DAT_0081def8);
  param_2 = _DAT_0087d9d0 * _DAT_0081def0;
  CLayoutFrame_SetPoint(4,piVar1,8,DAT_0087d9cc * _DAT_0081def4,param_2,1);
  SetAllPoints(piVar1,1);
  *(undefined4 *)(param_1 + 0x514) = 0;
  Nameplate_SetReactionColor(iVar3);
  Nameplate_UpdateLevel(iVar3);
  uVar4 = RaidTarget_IndexForGuid(**(undefined4 **)(iVar3 + 8),(*(undefined4 **)(iVar3 + 8))[1]);
  Tex4f8_ShowUvCellOrHidePast7(uVar4);
  return;
}

