
int __thiscall FontAtlasRow_InsertCellUntilHit(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      iVar2 = FontAtlasRow_InsertCell(param_2,uVar3,*(undefined4 *)(*(int *)(param_1 + 4) + 0x178));
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return 0;
}

