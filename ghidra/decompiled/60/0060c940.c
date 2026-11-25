
void __thiscall Unit_C_BeginQueuedMissiles(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xac) != 0) {
    Unit_C_ClearFollowBit4000();
  }
  piVar1 = *(int **)(param_1 + 0xac);
  do {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (*piVar1 != 0) {
      iVar2 = CM2Model_RequireLoadedChildren(0,0);
      if (iVar2 == 0) {
        return;
      }
      Unit_C_StoreModelField180(0x3f800000);
    }
    CMissile_BeginFlight(param_2);
    piVar1 = *(int **)(param_1 + 0xac);
  } while( true );
}

