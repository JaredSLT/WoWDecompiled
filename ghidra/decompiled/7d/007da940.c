
void __fastcall Raster_FillNibbleSpreadTable(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  puVar2 = (uint *)(param_1 + 0x308);
  do {
    uVar1 = (uVar3 >> 1 & 0x55) + (uVar3 & 0x55);
    *puVar2 = (((uVar1 & 0xc0) << 2 | uVar1 & 0x30) << 2 | uVar1 & 0xc) << 2 | uVar1 & 3;
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar3 < 0x100);
  return;
}

