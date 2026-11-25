
void __thiscall Spell_C_ClearHistoryGcd(int param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar1 = *(uint *)(param_1 + 8);
  bVar2 = false;
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  while ((uVar3 = uVar1, (uVar3 & 1) == 0 && (uVar3 != 0))) {
    uVar1 = *(uint *)(uVar3 + 4);
    if (*(int *)(uVar3 + 8) == param_2) {
      *(undefined4 *)(uVar3 + 0x28) = 0;
      *(undefined4 *)(uVar3 + 0x2c) = 0;
      bVar2 = true;
    }
  }
  if (bVar2) {
    uVar4 = thunk_ServerLink_TruncTickOrTsc();
    Spell_C_ReapElapsedHistory(uVar4);
    FrameScript_SignalPreDirectThenEvent();
  }
  return;
}

