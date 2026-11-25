
void __thiscall
HashMask24_Bswap_SetByte_Dword0x13_IfFourWordsMatch(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  bool bVar6;
  uint local_14 [4];
  
  local_14[1] = param_3;
  local_14[0] = param_2;
  local_14[2] = param_4;
  local_14[3] = param_5;
  uVar1 = (((param_5 & 0x7f) << 8 | param_5 >> 8 & 0xff) << 8 | param_5 >> 0x10 & 0xff) << 8 |
          param_5 >> 0x18;
  if (*(uint *)(param_1 + 0x24) == 0xffffffff) {
    return;
  }
  puVar3 = *(uint **)(*(int *)(param_1 + 0x1c) + (*(uint *)(param_1 + 0x24) & uVar1) * 0xc + 8);
  if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
    puVar3 = (uint *)0x0;
  }
  do {
    if (((uint)puVar3 & 1) != 0) {
      return;
    }
    if (puVar3 == (uint *)0x0) {
      return;
    }
    if (*puVar3 == uVar1) {
      iVar2 = 4;
      bVar6 = true;
      puVar4 = puVar3 + 5;
      puVar5 = local_14;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *puVar4 == *puVar5;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      } while (bVar6);
      if (bVar6) {
        *(undefined1 *)(puVar3 + 0x13) = 1;
        return;
      }
    }
    puVar3 = *(uint **)((int)puVar3 +
                       *(int *)(*(int *)(param_1 + 0x1c) + (*(uint *)(param_1 + 0x24) & uVar1) * 0xc
                               ) + 4);
  } while( true );
}

