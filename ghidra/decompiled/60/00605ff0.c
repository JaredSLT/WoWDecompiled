
uint __fastcall Unit_C_IsPvP(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x110);
  puVar2 = (undefined4 *)(iVar1 + 0x10);
  if (*(int *)(iVar1 + 0x10) == 0 && *(int *)(iVar1 + 0x14) == 0) {
    puVar2 = (undefined4 *)(iVar1 + 0x20);
  }
  uVar3 = TheTypedLookup(*puVar2,puVar2[1],0x1bf2);
  if (uVar3 != 0) {
    if ((*(uint *)(*(int *)(param_1 + 0x110) + 0xa0) >> 8 & 1) != 0) {
      return uVar3 & 0xffffff00;
    }
    return *(uint *)(*(int *)(uVar3 + 0x110) + 0xa0) >> 0xc & 0xffffff01;
  }
  return *(uint *)(*(int *)(param_1 + 0x110) + 0xa0) >> 0xc & 0xffffff01;
}

