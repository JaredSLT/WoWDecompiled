
void __thiscall InputControl_ApplyMouseFacing(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = InputControl_TurnButtonHeld();
  if (iVar1 != 0) {
    iVar1 = TheTypedLookup(DAT_00c4da98,DAT_00c4da9c,0x49d);
    if (iVar1 != 0) {
      Unit_C_EndLootThenQueueMove10(param_2,param_3);
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffbffff;
    }
  }
  return;
}

