
void __fastcall FT_Zone210_FreeSubBlocks(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint local_8;
  
  puVar3 = *(uint **)(param_1 + 0x210);
  if (puVar3 != (uint *)0x0) {
    uVar5 = puVar3[1];
    uVar4 = *puVar3;
    FT_Mem_FreeAndClear();
    if (1 < uVar4) {
      puVar1 = puVar3 + 7;
      uVar2 = uVar4;
      while (uVar2 = uVar2 - 1, uVar2 != 0) {
        *puVar1 = 0;
        puVar1 = puVar1 + 1;
      }
    }
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    if (uVar4 != 0) {
      puVar1 = puVar3 + 0x24;
      do {
        puVar1[0x11] = 0;
        *puVar1 = 0;
        puVar1 = puVar1 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    FT_Mem_FreeAndClear();
    puVar3[0x23] = 0;
    local_8 = uVar5;
    if (uVar5 != 0) {
      do {
        FT_Mem_FreeAndClear();
        local_8 = local_8 - 1;
      } while (local_8 != 0);
      if (uVar5 != 0) {
        puVar3 = puVar3 + 0x16;
        do {
          FT_Mem_FreeAndClear();
          *(undefined1 *)puVar3 = 0;
          puVar3 = puVar3 + 3;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
    }
    FT_Mem_FreeAndClear();
  }
  return;
}

