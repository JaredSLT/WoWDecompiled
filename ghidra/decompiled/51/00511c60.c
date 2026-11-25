
void __thiscall
CameraShake_PushNode(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar2 = (int *)SMem3_AllocThenZeroIfFlag8(0x34,s___AUCameraShake___00850010,0xfffffffe,8);
  if (piVar2 == (int *)0x0) {
    piVar5 = (int *)0x0;
    piVar2 = (int *)(param_1 + 0x25c);
  }
  else {
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[9] = 0;
    piVar2[10] = 0;
    piVar2[0xb] = 0;
    piVar5 = piVar2;
  }
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    uVar1 = piVar2[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar4 = (int *)((int)piVar2 + (uVar1 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar4 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar4 = iVar3;
    *(int *)(*piVar2 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
  }
  iVar3 = *(int *)(param_1 + 0x25c);
  *piVar2 = iVar3;
  piVar2[1] = *(int *)(iVar3 + 4);
  *(int **)(iVar3 + 4) = piVar5;
  *(int **)(param_1 + 0x25c) = piVar2;
  if (piVar5 != (int *)0x0) {
    piVar5[2] = param_3;
    piVar5[3] = param_4;
    piVar5[4] = param_5;
    piVar5[5] = param_6;
    piVar5[6] = param_7;
    piVar5[7] = param_8;
    piVar5[8] = param_9;
    iVar3 = thunk_ServerLink_TruncTickOrTsc();
    piVar5[0xc] = iVar3;
    piVar5[9] = *param_2;
    piVar5[10] = param_2[1];
    piVar5[0xb] = param_2[2];
  }
  return;
}

