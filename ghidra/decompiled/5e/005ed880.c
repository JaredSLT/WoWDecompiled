
void __fastcall Player_C_FinishPendingEquipSlot(undefined4 param_1,undefined4 *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = TheTypedLookup(*param_2,param_2[1],0x22f3);
  if (iVar1 != 0) {
    if (param_4 != '\0') {
      uVar2 = Player_C_VisibleItemSlot(param_3);
      Unit_DispatchItemVisualByArg(uVar2,param_3);
    }
    *(int *)(iVar1 + 0x1d20) = *(int *)(iVar1 + 0x1d20) + -1;
  }
  return;
}

