
uint Macro_IndexOfNodeField18(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = MacroNode_FindByNameAt24();
  if (iVar1 != 0) {
    uVar2 = 0;
    do {
      if ((&DAT_00bdcc60)[uVar2] == *(int *)(iVar1 + 0x18)) {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x24);
  }
  return 0xffffffff;
}

