
undefined4 __fastcall Tcm_CycleItemByModifier(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = TheWindowProcedure_ModifierDown();
  iVar2 = (**(code **)(*param_1 + 0x54))();
  iVar3 = Tcm_SendGetItemCount();
  if (iVar1 == 0) {
    iVar2 = iVar2 + 1;
  }
  else {
    iVar2 = iVar2 + -1;
  }
  if (iVar2 < 0) {
    iVar2 = iVar3 + -1;
  }
  if (iVar3 <= iVar2) {
    iVar2 = 0;
  }
  (**(code **)(*param_1 + 0x50))(iVar2);
  NotifyThis_InvokeOrKeep1(2,0);
  return 1;
}

