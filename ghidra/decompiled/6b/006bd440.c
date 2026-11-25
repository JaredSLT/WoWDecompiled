
void __thiscall
FVBBList_Create(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4,int param_5,
            uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  
  param_1[1] = param_4 * param_5;
  pcVar6 = s_FVBBList_vtx_0086b808;
  if (param_2 != 0) {
    pcVar6 = s_FVBBList_idx_0086b7f8;
  }
  uVar2 = thunk_CGxDevice_CreatePool(param_4 * param_5 * param_6,2,pcVar6);
  *param_1 = uVar2;
  param_2 = 0;
  if (param_6 != 0) {
    do {
      piVar3 = (int *)SMem3_AllocThenZeroIfFlag8(0x14,s___AUBlock_FVBBList___0086b7e0,0xfffffffe,8);
      piVar7 = (int *)0x0;
      if (piVar3 == (int *)0x0) {
        piVar3 = param_1 + 3;
      }
      else {
        *piVar3 = 0;
        piVar3[1] = 0;
        piVar7 = piVar3;
      }
      iVar4 = *piVar3;
      if (iVar4 != 0) {
        uVar1 = piVar3[1];
        if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
          piVar5 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar4 + 4)));
        }
        else {
          piVar5 = (int *)(uVar1 & 0xfffffffe);
        }
        *piVar5 = iVar4;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
      }
      iVar4 = param_1[3];
      *piVar3 = iVar4;
      piVar3[1] = *(int *)(iVar4 + 4);
      *(int **)(iVar4 + 4) = piVar7;
      param_1[3] = piVar3;
      iVar4 = thunk_CGxDevice_CreateBuf(param_5,param_1[1] * param_2);
      piVar7[3] = iVar4;
      param_2 = param_2 + 1;
    } while (param_2 < param_6);
  }
  return;
}

