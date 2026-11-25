
undefined4 __fastcall CRect_EdgePushAgainstIndexed(int param_1,float *param_2,undefined4 param_3,float *param_4)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = (&DAT_00be0b90)[param_1 * 4];
  if (iVar2 != 0) {
    pfVar1 = (float *)(&DAT_00be0b94)[param_1 * 4];
    while (iVar2 != 0) {
      iVar2 = iVar2 + -1;
      if ((((param_2[3] < pfVar1[1] == (param_2[3] == pfVar1[1])) && (param_2[1] < pfVar1[3])) &&
          (*param_2 < pfVar1[2] == (*param_2 == pfVar1[2]))) && (param_2[2] < *pfVar1)) {
        switch(param_3) {
        case 0:
          *param_4 = *pfVar1 - param_2[2];
          return 1;
        case 1:
          *param_4 = param_2[3] - pfVar1[1];
          return 1;
        case 2:
          *param_4 = pfVar1[3] - param_2[1];
          return 1;
        case 3:
          *param_4 = *param_2 - pfVar1[2];
          return 1;
        }
      }
      pfVar1 = pfVar1 + 4;
    }
  }
  return 0;
}

