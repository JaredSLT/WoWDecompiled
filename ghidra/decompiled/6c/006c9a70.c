
void __fastcall WORLDTEXTSTRING_SelectPtrAndCount(int param_1,undefined4 *param_2,int *param_3)

{
  if ((0 < DAT_0086c9e0) && (DAT_0086c9e0 < 6)) {
    *param_2 = *(undefined4 *)(s___AUWORLDTEXTSTRING___0086c9c8 + DAT_0086c9e0 * 8 + 0x14);
    *param_3 = (&DAT_0086c9e0)[DAT_0086c9e0 * 2];
    return;
  }
  if ((param_1 < 0) || ((7 < param_1 || ((&DAT_0086ca0c)[param_1] == 0)))) {
    param_1 = 0;
  }
  *param_2 = (&DAT_0086ca0c)[param_1];
  *param_3 = (-(uint)(param_1 != 1) & 0xfffffffd) + 4;
  return;
}

