
undefined4 __fastcall GameTooltip_ReflowIfLinesElseHide(int *param_1)

{
  undefined4 uVar1;
  
  if ((param_1[0xc5] != 0) && (param_1[199] != 0)) {
    (**(code **)(*param_1 + 0x28))(0xff);
    param_1[0xed] = 0;
    LayoutFrame_ReflowTextColumns();
    uVar1 = CSimpleFrame_ShowSetD4();
    return uVar1;
  }
  param_1[0x34] = 0;
  (**(code **)(*param_1 + 0x84))();
  return 0;
}

