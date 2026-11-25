
int __fastcall ReturnFirstSetBit_FromField10(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_8;
  
  local_8 = *(uint *)(param_1 + 0x10);
  uVar2 = 0;
  uVar5 = *(uint *)(param_1 + 4) - local_8;
  if (*(uint *)(param_1 + 4) != local_8) {
    iVar4 = local_8 * 4;
    do {
      if ((local_8 < *(uint *)(param_1 + 4)) &&
         (uVar1 = *(uint *)(iVar4 + *(int *)(param_1 + 8)), uVar1 != 0)) {
        uVar6 = 1;
        uVar3 = 0;
        do {
          if ((uVar6 & uVar1) != 0) {
            return uVar2 * 0x20 + uVar3;
          }
          uVar3 = uVar3 + 1;
          uVar6 = uVar6 << 1;
        } while (uVar3 < 0x20);
      }
      uVar2 = uVar2 + 1;
      iVar4 = iVar4 + 4;
      local_8 = local_8 + 1;
    } while (uVar2 < uVar5);
  }
  return 0;
}

