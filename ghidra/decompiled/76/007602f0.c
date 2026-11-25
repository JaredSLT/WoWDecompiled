
void __thiscall InterlockedList_ChainStrideCPush(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 8) != 1) {
    piVar1 = (int *)(param_3 + 4);
    do {
      *piVar1 = (int)(piVar1 + 3);
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 3;
    } while (uVar2 < *(int *)(param_1 + 8) - 1U);
  }
  InterlockedList_PushNode(param_2,param_3 + 4,*(int *)(param_1 + 8) * 0xc + -0xc);
  return;
}

