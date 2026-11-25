
undefined4 __fastcall Face_FindCharmapIndexByIds(int param_1,uint param_2,uint param_3,int *param_4)

{
  byte *pbVar1;
  int iVar2;
  
  if ((((-1 < (int)param_2) && ((int)param_2 < 0x100)) && (0 < (int)param_3)) &&
     ((int)param_3 < 0x100)) {
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 0x260)) {
      pbVar1 = (byte *)(*(int *)(param_1 + 0x264) + 0x2c);
      do {
        if ((pbVar1[1] == param_3) && ((param_2 == 0 || (*pbVar1 == param_2)))) {
          *param_4 = iVar2;
          return 0;
        }
        iVar2 = iVar2 + 1;
        pbVar1 = pbVar1 + 0x30;
      } while (iVar2 < *(int *)(param_1 + 0x260));
    }
  }
  return 0x442;
}

