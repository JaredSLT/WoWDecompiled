
undefined4 __fastcall SErr57_ReturnField24(int param_1)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x24);
}

