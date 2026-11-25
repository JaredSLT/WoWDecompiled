
undefined4 __fastcall FT_Zone210_StoreMulFixOrErr6(int param_1,uint param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint local_8;
  
  puVar1 = *(uint **)(param_1 + 0x210);
  uVar2 = 6;
  if ((puVar1 != (uint *)0x0) && (puVar1[1] == param_2)) {
    local_8 = 0;
    if (*puVar1 != 0) {
      do {
        uVar3 = 0;
        uVar2 = 0x10000;
        if (puVar1[1] != 0) {
          do {
            uVar2 = Fixed16_MulFix();
            uVar3 = uVar3 + 1;
          } while (uVar3 < puVar1[1]);
        }
        *(undefined4 *)(puVar1[0x22] + local_8 * 4) = uVar2;
        local_8 = local_8 + 1;
      } while (local_8 < *puVar1);
    }
    uVar2 = 0;
  }
  return uVar2;
}

