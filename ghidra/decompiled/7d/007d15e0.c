
void __fastcall FT_StoreFiveDivFixIfUnset(int param_1,int param_2)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((*(int *)(param_1 + 0x1ac) == 0) && (*(int *)(param_1 + 0x1b4) == 0)) {
    (**(code **)(param_2 + 0x30))(&local_1c,3);
    if (local_10 != 0x10000) {
      local_1c = FT_DivFixShift16();
      local_18 = FT_DivFixShift16();
      local_14 = FT_DivFixShift16();
      local_c = FT_DivFixShift16();
      local_8 = FT_DivFixShift16();
    }
    *(undefined4 *)(param_1 + 0x1ac) = local_1c;
    *(undefined4 *)(param_1 + 0x1b8) = 0x10000;
    *(undefined4 *)(param_1 + 0x1b4) = local_18;
    *(undefined4 *)(param_1 + 0x1b0) = local_14;
    *(int *)(param_1 + 0x1bc) = local_c >> 0x10;
    *(int *)(param_1 + 0x1c0) = local_8 >> 0x10;
  }
  return;
}

