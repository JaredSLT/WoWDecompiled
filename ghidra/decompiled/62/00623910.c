
int __thiscall Unit_C_CycleNpcSound(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  if ((((*(int *)(param_1 + 0xb34) == 0) ||
       (iVar1 = *(int *)(*(int *)(param_1 + 0xb34) + 0x2c), iVar1 < 0)) || (DAT_00c0da70 < iVar1))
     || ((iVar1 = *(int *)(DAT_00c0da6c + iVar1 * 4), iVar1 == 0 || (*(int *)(iVar1 + 4) == 0)))) {
    return -1;
  }
  if (param_2 < 5) {
    *param_3 = *(int *)(iVar1 + 4);
    *param_4 = -1;
    return param_2 + 1;
  }
  iVar2 = SoundDef_VariationCount();
  if (iVar2 <= param_2 + -5) {
    *param_3 = *(int *)(iVar1 + 4);
    *param_4 = -1;
    return 0;
  }
  *param_4 = param_2 + -5;
  *param_3 = *(int *)(iVar1 + 0xc);
  return param_2 + 1;
}

