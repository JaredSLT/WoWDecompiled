
undefined4 __fastcall FT_GlyphF8_ApplyDivFixMatrix(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (-1 < *(int *)(param_2 + 0x58)) {
    iVar1 = *(int *)(param_2 + 0x58) * 0xf8 + *(int *)(param_1 + 0x130);
    (**(code **)(param_2 + 0x30))(&local_1c,3);
    if (local_10 != 0x10000) {
      local_1c = FT_DivFixShift16();
      local_18 = FT_DivFixShift16();
      local_14 = FT_DivFixShift16();
      local_c = FT_DivFixShift16();
      local_8 = FT_DivFixShift16();
      local_10 = 0x10000;
    }
    *(undefined4 *)(iVar1 + 0xd4) = local_1c;
    *(undefined4 *)(iVar1 + 0xdc) = local_18;
    *(undefined4 *)(iVar1 + 0xd8) = local_14;
    *(int *)(iVar1 + 0xe0) = local_10;
    *(int *)(iVar1 + 0xe4) = local_c >> 0x10;
    *(int *)(iVar1 + 0xe8) = local_8 >> 0x10;
  }
  return 0;
}

