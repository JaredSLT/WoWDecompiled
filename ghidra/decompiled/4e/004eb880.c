
void Frame_ClearField34V84ThenOnHide(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = *DAT_00b4b3c4;
  DAT_00b4b3c4[0x34] = 0;
  (**(code **)(iVar1 + 0x84))();
  CSimpleFrame_OnHideSetStrataSlot0(param_1);
  return;
}

