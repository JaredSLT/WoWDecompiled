
void __thiscall LiquidLayer_DrawByParam_RiverOceanMagma(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x400) != 0) {
    ReturnDwordAtField8();
    iVar1 = ReturnDwordAtField0c();
    if (iVar1 != 2) goto LAB_0068de7b;
  }
  GxPool_PopPairOrResize();
LAB_0068de7b:
  if (param_2 == 0) {
    if (DAT_00c8117c == '\0') {
      TheTruncateItCalls();
      CGxDevice_ExpandRectOrErr57(0);
      DAT_00c8117c = '\x01';
    }
    LiquidRiver_DrawNibble4_DAT_00c81768(0);
  }
  else {
    if (param_2 == 1) {
      if (DAT_00c81b70 == '\0') {
        TheTruncateItCalls();
        CGxDevice_ExpandRectOrErr57(0);
        DAT_00c81b70 = '\x01';
      }
      LiquidOcean_DrawNibble1_DAT_00c7fcd8();
      return;
    }
    if (param_2 == 2) {
      LiquidMagma_DrawNibble6_State37(2);
      return;
    }
  }
  return;
}

