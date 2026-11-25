
void __thiscall EGxRenderState_FlushDirtySlotsAndPair(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 != 0) {
    EGxRenderState_AppendIndexStoreNotAll();
  }
  iVar3 = param_1[10];
  while (iVar3 != 0) {
    iVar2 = *(int *)(param_1[0xb] + -4 + iVar3 * 4);
    iVar3 = iVar3 + -1;
    piVar1 = (int *)(param_1[0xa09] + iVar2 * 0x18);
    if ((piVar1[5] != 0) &&
       (piVar4 = (int *)(iVar2 * 0x10 + param_1[0xa0c]),
       ((piVar1[3] != *(int *)(iVar2 * 0x10 + 0xc + param_1[0xa0c]) || piVar1[2] != piVar4[2]) ||
       piVar1[1] != piVar4[1]) || *piVar1 != *piVar4)) {
      (**(code **)(*param_1 + 4))(iVar2);
    }
    piVar4 = (int *)(iVar2 * 0x10 + param_1[0xa0c]);
    *piVar4 = *piVar1;
    piVar4[1] = piVar1[1];
    piVar4[2] = piVar1[2];
    piVar4[3] = piVar1[3];
    piVar1[5] = 0;
  }
  param_1[10] = 0;
  iVar3 = *(int *)(param_1[0xa09] + 0x5e8);
  if ((iVar3 != 0) && ((param_2 != 0 || (*(int *)(iVar3 + 0x30) != 0)))) {
    Flag30_CallSlot8TwiceThenClear(iVar3,0);
  }
  iVar3 = *(int *)(param_1[0xa09] + 0x600);
  if ((iVar3 != 0) && ((param_2 != 0 || (*(int *)(iVar3 + 0x30) != 0)))) {
    Flag30_CallSlot8TwiceThenClear(iVar3,0);
  }
  return;
}

