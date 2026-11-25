
void __thiscall
DispatchPack4444_IfParam5Is2_FlagF08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  if ((char)((uint)**(undefined4 **)(param_1 + 0xf08) >> 8) < '\0') {
    if (param_5 == 2) {
      if (DAT_00c63284 == 0) {
        pack_64x64_4444_using_DAT_00810ba4(param_4);
        return;
      }
      pack_even_step_4444_until_0x40_DAT_00810ba4(param_4);
      return;
    }
  }
  else if (param_5 == 2) {
    if (DAT_00c63284 == 0) {
      pack_63_replicate_edge_4444_DAT_00810ba4(param_4);
      return;
    }
    Fill32_U16_Planes_DAT_00810bf4(param_4);
  }
  return;
}

