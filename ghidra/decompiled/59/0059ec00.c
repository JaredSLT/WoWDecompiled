
void __thiscall CGxDevice_FlushThenEmitBySlot2d0(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  
  if (-1 < *(int *)(param_1 + 0x2d0 + param_2 * 4)) {
    EGxRenderState_FlushDirtySlotsAndPair(0);
    if (param_2 == 0) {
      iVar1 = *(int *)(param_1 + 0x2d0);
      if (iVar1 == 2) {
        uVar2 = 0;
        if (param_5 != 0) {
          do {
            (*DAT_00c0f398)(0x8620,uVar2 + param_3,param_4);
            uVar2 = uVar2 + 1;
            param_4 = param_4 + 0x10;
          } while (uVar2 < param_5);
        }
      }
      else if ((2 < iVar1) && (iVar1 < 5)) {
        (*DAT_00c0f374)(0x8620,param_3,param_5,param_4);
        return;
      }
    }
    else if (((param_2 == 1) && (*(int *)(param_1 + 0x2d4) == 10)) && (uVar2 = 0, param_5 != 0)) {
      do {
        (*DAT_00c0f394)(0x8804,uVar2 + param_3,param_4);
        uVar2 = uVar2 + 1;
        param_4 = param_4 + 0x10;
      } while (uVar2 < param_5);
      return;
    }
  }
  return;
}

