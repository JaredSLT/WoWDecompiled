
void RGN_InsertRectByMode(int param_1,float *param_2,float param_3,int param_4)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  
  if ((((param_1 != 0) && (param_2 != (float *)0x0)) && (0 < param_4)) && (param_4 < 7)) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
    iVar1 = FindHashNodeByKey_24(param_1,&DAT_00c5a2c4);
    if (iVar1 != 0) {
      if ((param_4 == 2) || (param_4 == 6)) {
        if ((*param_2 < param_2[2]) && (param_2[1] < param_2[3])) {
          fVar4 = (float)(*(int *)(iVar1 + 0x58) + 1);
          *(float *)(iVar1 + 0x58) = fVar4;
          RGN_GrowSourceArray(1,1);
          pfVar3 = (float *)(*(int *)(iVar1 + 0x1c) * 0x1c + *(int *)(iVar1 + 0x20));
          *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
          *pfVar3 = *param_2;
          pfVar3[1] = param_2[1];
          pfVar3[2] = param_2[2];
          pfVar3[3] = param_2[3];
          pfVar3[4] = param_3;
          pfVar3[5] = fVar4;
          pfVar3[6] = (float)((param_4 != 6) - 1 & 0x10000);
        }
      }
      else {
        if ((*param_2 < param_2[2]) && (param_2[1] < param_2[3])) {
          iVar2 = *(int *)(iVar1 + 0x58) + 1;
          *(int *)(iVar1 + 0x58) = iVar2;
          Source_InsertClippedRect(*(undefined4 *)(iVar1 + 0x1c),0,param_2,param_3,iVar2);
        }
        ResetStride1cByModeFlag();
        RGN_RemoveInvertedSpans();
      }
      *(undefined4 *)(iVar1 + 0x5c) = 1;
      *(undefined4 *)(iVar1 + 0x48) = 0x7f7fffff;
      *(undefined4 *)(iVar1 + 0x4c) = 0x7f7fffff;
      *(undefined4 *)(iVar1 + 0x50) = 0x7f7fffff;
      *(undefined4 *)(iVar1 + 0x54) = 0x7f7fffff;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

