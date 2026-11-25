
void __thiscall CSimpleTop_MarkStrataSlotPending(int param_1,int param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0xcd4 + *(int *)(param_2 + 0xc0) * 4) + 4) = 1;
  if (*(int *)(param_1 + 0xcfc) != 0) {
    CSimpleTop_OccludeStrataAndRaise(*(int *)(param_1 + 0xcfc),0);
  }
  *(undefined4 *)(param_1 + 0x1100) = 1;
  return;
}

