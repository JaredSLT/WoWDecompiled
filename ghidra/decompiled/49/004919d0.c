
void __fastcall Tooltip_SetUnitOnGuidMatch(int *param_1)

{
  if (((DAT_00b4b3c4 != 0) && (*(int *)(DAT_00b4b3c4 + 0x368) == *param_1)) &&
     (*(int *)(DAT_00b4b3c4 + 0x36c) == param_1[1])) {
    Tooltip_SetUnit(param_1);
  }
  return;
}

