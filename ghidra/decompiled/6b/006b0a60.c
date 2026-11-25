
void __thiscall DispatchFillU16OrFFF_IfParam4Is2_FlagF08(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if ((char)((uint)**(undefined4 **)(param_1 + 0xf08) >> 8) < '\0') {
    if (param_4 == 2) {
      if (DAT_00c63284 == 0) {
        Fill64x64_U16_OrFFF_DAT_00810ba4();
        return;
      }
      FillStride2_U16_OrFFF_DAT_00810ba4_Skip3c();
      return;
    }
  }
  else if (param_4 == 2) {
    if (DAT_00c63284 == 0) {
      Fill63_DupEdge_U16_OrFFF_DAT_00810ba4();
      return;
    }
    Fill32_Stride2_U16_OrFFF_DAT_00810bac();
  }
  return;
}

