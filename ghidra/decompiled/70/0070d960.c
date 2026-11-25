
void __fastcall CM2Batch5_ZeroXlat_Vfunc1b8(int param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  CM2_BindThenTranslateWorld9c(&local_10);
  (**(code **)(*(int *)(param_1 + 0x3310) + 0x1b8))
            (*(undefined4 *)(*(int *)(param_1 + 0x3310) + 0x1bc));
  CM2_RestoreDeviceAfterBind();
  return;
}

