
void __fastcall VideoHardware_StorePresetPtr(int param_1,int param_2)

{
  *(undefined **)(param_1 + 0x34) = &DAT_00c518e0 + *(int *)(*(int *)(param_2 + 0x28) + 0x40) * 0x38
  ;
  return;
}

