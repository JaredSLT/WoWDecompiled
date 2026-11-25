
uint __fastcall UnitCombatLog_C_CreatorSpellIsObject(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(*(int *)(param_1 + 0x110) + 0x230);
  if ((-1 < (int)uVar2) && ((int)uVar2 <= DAT_00c0d78c)) {
    iVar1 = *(int *)(DAT_00c0d788 + uVar2 * 4);
    uVar2 = 0;
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 0xf4);
      uVar2 = iVar1 - 0x32;
      switch(iVar1) {
      case 0x32:
      case 0x4a:
      case 0x57:
      case 0x58:
      case 0x59:
      case 0x5a:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x6b:
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
    }
  }
  return uVar2 & 0xffffff00;
}

