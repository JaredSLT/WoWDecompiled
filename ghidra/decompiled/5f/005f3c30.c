
void __fastcall GameObject_StrategyBase_QueueStateAnim(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1[1];
  iVar2 = *(int *)(iVar1 + 0x27c);
  iVar3 = -1;
  if (iVar2 == 0) {
    iVar3 = (*(int *)(*(int *)(iVar1 + 0x110) + 0x48) == 100) + 2;
  }
  else if (iVar2 == 1) {
    iVar3 = ((*(int *)(*(int *)(iVar1 + 0x110) + 0x48) != 100) - 1 & 0xfffffffd) + 4;
  }
  else if (iVar2 == 2) {
    iVar3 = (*(int *)(*(int *)(iVar1 + 0x110) + 0x48) == 100) + 5;
  }
  param_1[4] = -1;
  param_1[5] = -1;
  (**(code **)(*param_1 + 0x88))(iVar3);
  return;
}

