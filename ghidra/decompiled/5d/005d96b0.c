
void __fastcall Inv_RefreshBarBagAndNotify(undefined4 param_1,undefined4 *param_2,undefined4 param_3,char param_4)

{
  if (param_4 != '\0') {
    ActionBar_RefreshItemCountSlots();
    ContainerFrame_RefreshOwnerBag(*param_2,param_2[1]);
    Player_C_NotifyInvChanged(*param_2,param_2[1]);
  }
  return;
}

