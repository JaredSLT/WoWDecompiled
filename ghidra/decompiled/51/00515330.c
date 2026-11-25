
void __thiscall InputControl_ApplyMousePitch(int param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  
  iVar1 = InputControl_IsFreeMover();
  if (iVar1 != 0) {
    iVar1 = TheTypedLookup(DAT_00c4da98,DAT_00c4da9c,0x4af);
    if (iVar1 != 0) {
      Unit_C_EndLootThenQueueMove11(param_2,-param_3);
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfff7ffff;
    }
  }
  return;
}

