
void __fastcall AF_MulDivShiftPointField1c(int *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  iVar4 = (int)param_3;
  iVar2 = *(int *)((int)param_3 + 0x20);
  iVar5 = *(int *)((int)param_3 + 0x1c) - iVar2;
  iVar3 = *(int *)(param_4 + 0x20);
  iVar6 = *(int *)(param_4 + 0x1c) - iVar3;
  if (param_1 <= param_2) {
    if (iVar2 == iVar3) {
      piVar7 = param_1 + 7;
      do {
        iVar3 = iVar6;
        if (piVar7[1] <= iVar2) {
          iVar3 = iVar5;
        }
        *piVar7 = piVar7[1] + iVar3;
        piVar1 = piVar7 + 8;
        piVar7 = piVar7 + 0xf;
      } while (piVar1 <= param_2);
      return;
    }
    if (iVar2 < iVar3) {
      param_3 = param_1 + 7;
      do {
        iVar8 = param_3[1];
        if (iVar2 < iVar8) {
          if (iVar8 < iVar3) {
            iVar8 = FT_MulDivRoundSat(iVar3 - iVar2);
            iVar8 = *(int *)(iVar4 + 0x1c) + iVar8;
          }
          else {
            iVar8 = iVar8 + iVar6;
          }
        }
        else {
          iVar8 = iVar8 + iVar5;
        }
        *param_3 = iVar8;
        piVar7 = param_3 + 8;
        param_3 = param_3 + 0xf;
      } while (piVar7 <= param_2);
      return;
    }
    param_3 = param_1 + 7;
    do {
      iVar8 = param_3[1];
      if (iVar3 < iVar8) {
        if (iVar8 < iVar2) {
          iVar8 = FT_MulDivRoundSat(iVar3 - iVar2);
          iVar8 = *(int *)(iVar4 + 0x1c) + iVar8;
        }
        else {
          iVar8 = iVar8 + iVar5;
        }
      }
      else {
        iVar8 = iVar8 + iVar6;
      }
      *param_3 = iVar8;
      piVar7 = param_3 + 8;
      param_3 = param_3 + 0xf;
    } while (piVar7 <= param_2);
  }
  return;
}

