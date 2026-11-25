
undefined4 __fastcall SMSG_ADDON_INFO(int param_1)

{
  if (*(int **)(param_1 + 0x1adc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1adc) + 0x14))(param_1,s_SMSG_ADDON_INFO_0085e114,0,0);
  }
  AddOn_ReadAddonInfo();
  (**(code **)(**(int **)(param_1 + 0x1adc) + 0xc))(param_1);
  return 1;
}

