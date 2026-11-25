
void __thiscall EvtContext_StampNodeOwner(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + param_2 * 4) + *(int *)(param_1 + 0x10);
  *(int *)(iVar1 + 4) = param_1;
  *(int *)(iVar1 + 8) = param_2;
  return;
}

