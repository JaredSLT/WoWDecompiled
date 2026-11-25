
void __fastcall CharCreate_CycleFeatureBySwitch(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    switch(param_1) {
    case 0:
      iVar1 = B4231cSlot_ReturnDwordAtPtrPlus4();
      param_2 = *(int *)(DAT_00b42078 + 0x24) + param_2;
      if (param_2 < 0) {
        param_2 = iVar1 + -1;
      }
      if (iVar1 <= param_2) {
        param_2 = 0;
      }
      CharComponent_SetField24LoadSkinPair(param_2,1);
      return;
    case 1:
      iVar1 = B4231cSlot_ReturnField8IfFieldC();
      param_2 = *(int *)(DAT_00b42078 + 0x2c) + param_2;
      if (param_2 < 0) {
        param_2 = iVar1 + -1;
      }
      if (iVar1 <= param_2) {
        param_2 = 0;
      }
      CharComponent_SetField2cLoadSection1(param_2,1);
      return;
    case 2:
      iVar1 = B4231cSlot_ReturnField18IfPtr1c();
      param_2 = *(int *)(DAT_00b42078 + 0x34) + param_2;
      if (param_2 < 0) {
        param_2 = iVar1 + -1;
      }
      if (iVar1 <= param_2) {
        param_2 = 0;
      }
      CharComponent_SetField34RefreshHair(param_2);
      return;
    case 3:
      iVar1 = B4231cSlot_ReturnStrideCElemOrZero(*(undefined4 *)(DAT_00b42078 + 0x34));
      param_2 = *(int *)(DAT_00b42078 + 0x20) + param_2;
      if (param_2 < 0) {
        param_2 = iVar1 + -1;
      }
      if (iVar1 <= param_2) {
        param_2 = 0;
      }
      CharComponent_SetField20RefreshHair(param_2,1);
      return;
    case 4:
      iVar1 = CharComponent_RaceIdIndexer();
      param_2 = *(int *)(DAT_00b42078 + 0x30) + param_2;
      if (param_2 < 0) {
        param_2 = iVar1 + -1;
      }
      if (iVar1 <= param_2) {
        param_2 = 0;
      }
      CharComponent_SetField30FacialGeoset(param_2,1);
    }
  }
  return;
}

