
void __fastcall
CMirrorHandler_Push(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar3 = (int *)SMem3_AllocThenZeroIfFlag8(0x30,s___AUCMirrorHandler___00836918,0xfffffffe,8);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
    piVar4 = (int *)(param_1 + 4);
  }
  else {
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar3[3] = 0;
    piVar4 = piVar3;
  }
  iVar1 = *piVar4;
  if (iVar1 != 0) {
    uVar2 = piVar4[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar5 = (int *)((int)piVar4 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar5 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar5 = iVar1;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  iVar1 = *(int *)(param_1 + 4);
  *piVar4 = iVar1;
  piVar4[1] = *(int *)(iVar1 + 4);
  *(int **)(iVar1 + 4) = piVar3;
  *(int **)(param_1 + 4) = piVar4;
  piVar3[7] = param_2;
  piVar3[8] = param_3;
  piVar3[9] = param_4;
  piVar3[4] = param_5;
  piVar3[5] = param_6;
  piVar3[10] = param_7;
  *(undefined1 *)(piVar3 + 0xb) = 0;
  *(undefined1 *)((int)piVar3 + 0x2d) = 0;
  return;
}

