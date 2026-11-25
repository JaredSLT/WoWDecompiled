
void __thiscall GameTooltip_ApplyOwnerAnchor(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  GameTooltip_ResetLineFields();
  (**(code **)(*param_1 + 0x28))(0xff);
  param_1[0xed] = 0;
  param_1[0xc5] = param_2;
  param_1[0xc6] = 7;
  param_1[0xf1] = param_4;
  param_1[0xf2] = param_5;
  if (param_2 != 0) {
    param_1[0xc6] = param_3;
    LayoutFrame_SetPointByMode318(1);
  }
  return;
}

