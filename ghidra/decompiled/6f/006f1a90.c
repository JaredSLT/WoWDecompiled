
uint FontFlags_OrOutlineNameMasks(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  do {
    iVar1 = SStr_FindSubstrStrnicmp();
    if (iVar1 != 0) {
      uVar3 = uVar3 | *(uint *)((int)&DAT_00811b10 + uVar2);
    }
    uVar2 = uVar2 + 8;
  } while (uVar2 < 0x18);
  return uVar3;
}

