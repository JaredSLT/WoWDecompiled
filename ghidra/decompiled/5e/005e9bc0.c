
void __fastcall Unit_C_Copy210DeathThudEnterIfActive(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  *(uint *)(param_1 + 0x1d68) = (uint)*(byte *)(*(int *)(param_1 + 0x110) + 0x210);
  Unit_C_BiasClearMissilesThenDeathThud();
  *(undefined4 *)(param_1 + 0x1d20) = 0;
  lVar1 = **(longlong **)(param_1 + 8);
  lVar2 = TheActivePlayerGetter();
  if (lVar2 != lVar1) {
    return;
  }
  CMirrorHandler_PushFixedOffsetRanges();
  Player_C_EnterWorldOnce();
  return;
}

