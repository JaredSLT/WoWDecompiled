
void __fastcall TradeFrame_CommitHeldIfSlotFree(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined1 local_8 [4];
  
  CursorItem_CopyThreeHeldFields(local_8);
  if (local_10 != 0 || local_c != 0) {
    uVar2 = 0xffffffff;
    if (param_1 == 0) {
      uVar3 = 0;
      do {
        if (((&DAT_00b716d0)[uVar3 * 2] == local_10) && ((&DAT_00b716d4)[uVar3 * 2] == local_c)) {
          return;
        }
        if ((uVar2 == 0xffffffff) &&
           ((&DAT_00b716d0)[uVar3 * 2] == 0 && (&DAT_00b716d4)[uVar3 * 2] == 0)) {
          uVar2 = uVar3;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < 6);
      if (uVar2 == 0xffffffff) {
        return;
      }
    }
    else if (DAT_00b71700 != 0 || DAT_00b71704 != 0) {
      return;
    }
    iVar1 = TradeFrame_CommitSlotAndSignal(local_10,local_c,local_18,local_14);
    if (iVar1 != 0) {
      INTERFACESOUND_CURSORDROPOBJECT();
    }
  }
  return;
}

