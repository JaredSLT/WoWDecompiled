
undefined4 __fastcall Tooltip_New(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x460,s____UIUtil_Tooltip_h_008435bc,0x53,0);
  if (iVar1 != 0) {
    uVar2 = Tooltip_Construct(param_1);
    return uVar2;
  }
  return 0;
}

