
void OBJINFO_FreeFiveGlobals(void)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  
  puVar2 = &DAT_00bc8308;
  iVar3 = 5;
  do {
    piVar1 = (int *)(puVar2 + -0x10);
    puVar2 = puVar2 + -0x10;
    if (*piVar1 != 0) {
      SMem3_FreeLockedAlways1(*piVar1,s___AUOBJINFO___0084c658,0xfffffffe,0);
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

