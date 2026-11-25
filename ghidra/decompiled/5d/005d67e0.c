
undefined4 __thiscall CharacterBaseSkin_RebuildUnlessGate(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = ModelGate_ArgLowBit(param_2);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x29c) != 0) {
      B422e0_UnlinkAndPushFree();
    }
    return 0;
  }
  if ((*(char *)(param_1 + 0x2ac) != '\0') &&
     ((*(byte *)(*(int *)(param_1 + 0x110) + 0x74) & 1) != 0)) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x29c) != 0) && (cVar1 = CharacterBaseSkin_RebuildSections(0), cVar1 == '\0')) {
    return 0;
  }
  return 1;
}

