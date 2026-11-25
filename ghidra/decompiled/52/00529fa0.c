
undefined4 * __fastcall Tooltip_TradeskillDifficultyColor(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_1 + 100 <= param_2) {
    return (undefined4 *)&DAT_00c0cf50;
  }
  if (param_1 + 0x32 <= param_2) {
    return &DAT_00c0d420;
  }
  if (param_1 + 0x19 <= param_2) {
    return (undefined4 *)&DAT_00c0cf18;
  }
  puVar1 = (undefined4 *)&DAT_00c0d3a4;
  if (param_2 < param_1) {
    puVar1 = &DAT_00c0d3a8;
  }
  return puVar1;
}

