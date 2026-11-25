
void __fastcall Tooltip_SetIconHashLine_Field34(int *param_1)

{
  int iVar1;
  
  GameTooltip_ResetLineFields();
  iVar1 = InterfaceIcon_FindHashNode();
  if (iVar1 == 0) {
    param_1[0x34] = 0;
    (**(code **)(*param_1 + 0x84))();
    return;
  }
  GameTooltip_AppendLineLeftNull(iVar1 + 0x24,&DAT_00c0cf60,0);
  param_1[0x34] = 1;
  (**(code **)(*param_1 + 0x88))();
  return;
}

