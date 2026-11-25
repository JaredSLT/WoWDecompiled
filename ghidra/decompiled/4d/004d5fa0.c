
undefined4 __fastcall FactionIndex_ReadEntryPlus4(uint param_1)

{
  if (DAT_00b73760 < param_1) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(DAT_00b73258 + param_1 * 4) + 4);
}

