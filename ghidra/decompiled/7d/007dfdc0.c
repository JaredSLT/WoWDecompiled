
int __fastcall FT_Stream_TakeIndexedFrameOrErr6(int param_1,uint param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 == 0) || (*(uint *)(param_1 + 4) <= param_2)) {
    return 6;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + param_2 * 4);
  iVar3 = *(int *)(param_1 + 0x10) + param_2 * 4;
  if (iVar2 != 0) {
    do {
      piVar1 = (int *)(iVar3 + 4);
      iVar3 = iVar3 + 4;
      param_2 = param_2 + 1;
      if (*piVar1 != 0) {
        *param_4 = *piVar1 - iVar2;
        if (*(int *)(param_1 + 0x14) != 0) {
          *param_3 = *(int *)(param_1 + 0x14) + -1 + iVar2;
          return 0;
        }
        iVar3 = FT_Stream_Seek();
        if (iVar3 != 0) {
          return iVar3;
        }
        iVar3 = FT_Stream_TakeFrameCursor(param_3);
        return iVar3;
      }
    } while (param_2 < *(uint *)(param_1 + 4));
  }
  *param_3 = 0;
  *param_4 = 0;
  return 0;
}

