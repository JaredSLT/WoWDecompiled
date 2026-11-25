
uint __fastcall Collide_Walk138OrCall7103d0(int param_1)

{
  char cVar1;
  uint uVar2;
  
  if ((*(uint *)(param_1 + 8) & 8) == 0) {
    if ((*(uint *)(param_1 + 8) & 0x40) != 0) {
      if (*(int *)(param_1 + 0x88) == 0) {
        return 1;
      }
      uVar2 = CM2Model_RequireLoadedChildren(0,0);
      return uVar2;
    }
  }
  else {
    cVar1 = Walk138UntilClearBit8OrSentinel();
    if (cVar1 != '\0') {
      uVar2 = Collide_RequireAllRecordsIf1d4();
      return uVar2 & 0xff;
    }
  }
  return 0;
}

