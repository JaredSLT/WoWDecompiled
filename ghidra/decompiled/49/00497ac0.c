
void ChatChannelRecord_FreeBuffers(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)&DAT_00b504ac;
  iVar3 = 10;
  do {
    piVar1 = piVar2 + -0x22;
    piVar2 = piVar2 + -0x26;
    if (*piVar1 != 0) {
      SMem3_FreeLockedAlways1(*piVar1,s__H_0082f25c,0xfffffffe,0);
    }
    if (*piVar2 != 0) {
      SMem3_FreeLockedAlways1(*piVar2,s__PAD_0082ed50,0xfffffffe,0);
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

