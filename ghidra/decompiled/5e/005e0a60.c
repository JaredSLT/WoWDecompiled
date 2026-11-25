
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall Unit_C_WithinRangeOrMessage7d(int *param_1,int *param_2)

{
  float *pfVar1;
  float *pfVar2;
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  pfVar1 = (float *)(**(code **)(*param_2 + 0x14))(local_10);
  pfVar2 = (float *)(**(code **)(*param_1 + 0x14))(local_1c);
  if (_DAT_0080447c <=
      (pfVar2[1] - pfVar1[1]) * (pfVar2[1] - pfVar1[1]) +
      (*pfVar2 - *pfVar1) * (*pfVar2 - *pfVar1) + (pfVar2[2] - pfVar1[2]) * (pfVar2[2] - pfVar1[2]))
  {
    Player_C_FormatIndexedMessage(0x7d);
    return 0;
  }
  return 1;
}

