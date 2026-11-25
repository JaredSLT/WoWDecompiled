
int __fastcall DiffUshortFields_SkipIndex2(ushort *param_1,ushort *param_2)

{
  int iVar1;
  
  iVar1 = (uint)*param_1 - (uint)*param_2;
  if ((((iVar1 == 0) && (iVar1 = (uint)param_1[1] - (uint)param_2[1], iVar1 == 0)) &&
      (iVar1 = (uint)param_1[3] - (uint)param_2[3], iVar1 == 0)) &&
     (((iVar1 = (uint)param_1[4] - (uint)param_2[4], iVar1 == 0 &&
       (iVar1 = (uint)param_1[5] - (uint)param_2[5], iVar1 == 0)) &&
      (iVar1 = (uint)param_1[6] - (uint)param_2[6], iVar1 == 0)))) {
    iVar1 = (uint)param_1[7] - (uint)param_2[7];
  }
  return iVar1;
}

