
void __fastcall Movement_ClearForwardBackBits(int param_1)

{
  int iVar1;
  
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffff7ffc;
  Movement_StoreSelectedSpeed84(0);
  MoveBasis_Copy10OrientByFlags(0);
  iVar1 = *(int *)(param_1 + 0xa4);
  if ((iVar1 != 0) && ((*(uint *)(iVar1 + 0x18) & 4) == 0)) {
    *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) | 4;
    if ((*(int *)(param_1 + 0xa4) != 0) &&
       ((*(uint *)(*(int *)(param_1 + 0xa4) + 0x18) & 0x200) != 0)) {
      MoveBasis_Reset40IfMaskClear();
      return;
    }
  }
  return;
}

