
undefined4 * __fastcall SErr_RecordPtrOrError57(uint param_1)

{
  if (2 < param_1) {
    SErr_SetCachedError(0x57);
    return (undefined4 *)0x0;
  }
  return &DAT_00ce9858 + param_1 * 8;
}

