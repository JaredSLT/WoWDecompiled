
void LimbObj_CopyDecimalCapped(int param_1,undefined4 param_2,undefined4 param_3)

{
  LimbVec_AppendDecimalDigits(param_1 + 0x14);
  SStr_CopyCapped(param_2,*(undefined4 *)(param_1 + 0x160),param_3);
  return;
}

