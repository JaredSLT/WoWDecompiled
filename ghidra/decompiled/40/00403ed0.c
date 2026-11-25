
void __fastcall Client_AppendLocalZone(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_118 [260];
  undefined1 local_14 [12];
  undefined4 local_8;
  
  (**(code **)(*param_1 + 0x14))(local_14);
  SStr_AppendCapped(param_2,s_Local_Zone__0082eed8,param_3);
  local_8 = 0;
  WMOArea_ResolveCellOrIndex4c();
  AreaTable_FormatZoneName(0x104,1);
  SStr_AppendCapped(param_2,local_118,param_3);
  SStr_AppendCapped(param_2,&DAT_0082edfc,param_3);
  return;
}

