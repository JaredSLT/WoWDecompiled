
undefined4 AtoiClamp_Table86c3f8_Store905bd4_Return1(undefined4 param_1)

{
  DAT_00ce8534 = SStr_AtoiSigned(param_1);
  if ((DAT_00ce8534 < 0) || (*(int *)(&DAT_0086c3f8 + DAT_00c0e080 * 4) < DAT_00ce8534)) {
    DAT_00ce8534 = *(int *)(&DAT_0086c3f8 + DAT_00c0e080 * 4);
  }
  if (DAT_00ce8534 == 2) {
    StorePairInto905bd4And905bd8();
    return 1;
  }
  StorePairInto905bd4And905bd8();
  return 1;
}

