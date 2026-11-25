
undefined4 __fastcall IndexedTable_DwordOrSErr57(int param_1)

{
  if (0xc < param_1) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  return *(undefined4 *)(&DAT_0085a7a8 + param_1 * 4);
}

