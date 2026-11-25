
void __fastcall thunk_LootFrame_ClearMatchingSlot(char param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar3 = 0;
  uVar1 = 0;
  while ((*(int *)((int)&DAT_00b7196c + uVar1) == 0 || (param_1 != (&DAT_00b71980)[uVar1]))) {
    uVar1 = uVar1 + 0x1c;
    uVar3 = uVar3 + 1;
    if (0x1bf < uVar1) {
      return;
    }
  }
  if (uVar3 < 0x10) {
    if ((&DAT_00b71968)[uVar3 * 7] != 0) {
      ItemStats_CancelCallback((&DAT_00b7196c)[uVar3 * 7],Player_C_OnLootItemCached,0);
    }
    puVar4 = &DAT_00b71968 + uVar3 * 7;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    if (DAT_00b71ba0 != 0) {
      uVar3 = uVar3 + 1;
    }
    FrameScript_SignalEventArgs(0x10c,&DAT_00835154,uVar3 + 1);
    iVar2 = LootFrame_HasLoot();
    if (iVar2 == 0) {
      Player_C_ReleaseLoot(0);
    }
  }
  return;
}

