
undefined4 __fastcall ItemSubClass_ClassRow(uint param_1,uint param_2)

{
  if (0xf < param_1) {
    return 0;
  }
  if ((uint)(&DAT_00c0ea54)[param_1 * 3] <= param_2) {
    return 0;
  }
  return *(undefined4 *)((&DAT_00c0ea58)[param_1 * 3] + param_2 * 4);
}

