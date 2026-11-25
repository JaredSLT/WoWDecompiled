
void __fastcall Unit_ApplyRaidIcon(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xe60) != 0) {
    uVar1 = RaidTarget_IndexForGuid(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
    Tex4f8_ShowUvCellOrHidePast7(uVar1);
  }
  return;
}

