
void __thiscall EvtTimerHeap_Push(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 4);
  PtrVec_PAX_Reserve(1,1);
  *(uint *)(param_1 + 4) = uVar3 + 1;
  while (uVar2 = uVar3 - 1 >> 1, uVar3 != 0) {
    iVar1 = (*(code *)**(undefined4 **)
                        (*(int *)(*(int *)(param_1 + 8) + uVar2 * 4) + *(int *)(param_1 + 0x10)))
                      (param_2 + *(int *)(param_1 + 0x10));
    if (iVar1 != 0) break;
    *(undefined4 *)(*(int *)(param_1 + 8) + uVar3 * 4) =
         *(undefined4 *)(*(int *)(param_1 + 8) + uVar2 * 4);
    iVar1 = *(int *)(*(int *)(param_1 + 8) + uVar3 * 4) + *(int *)(param_1 + 0x10);
    *(uint *)(iVar1 + 8) = uVar3;
    *(int *)(iVar1 + 4) = param_1;
    uVar3 = uVar2;
  }
  *(int *)(*(int *)(param_1 + 8) + uVar3 * 4) = param_2;
  iVar1 = *(int *)(*(int *)(param_1 + 8) + uVar3 * 4) + *(int *)(param_1 + 0x10);
  *(uint *)(iVar1 + 8) = uVar3;
  *(int *)(iVar1 + 4) = param_1;
  return;
}

