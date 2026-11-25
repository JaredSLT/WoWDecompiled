
void Unit_C_DetachListedPlates(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  if (((DAT_00c4d92c & 1) != 0) || (uVar3 = DAT_00c4d92c, DAT_00c4d92c == 0)) {
    uVar3 = 0;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    puVar1 = (undefined4 *)(uVar3 + 0x4ec);
    puVar2 = (undefined4 *)(uVar3 + 0x4e8);
    uVar3 = *(uint *)(uVar3 + 0x4e0);
    iVar4 = TheTypedLookup(*puVar2,*puVar1,0x2e9a);
    if (iVar4 != 0) {
      Unit_C_DetachNameplate();
    }
  }
  return;
}

