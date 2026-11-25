
void __fastcall FillCaf7a8_WhiteAlphaStep4(undefined4 *param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  byte bVar4;
  undefined4 *puVar5;
  uint *puVar6;
  
  if ((DAT_00caffec & 1) == 0) {
    DAT_00caffec = DAT_00caffec | 1;
    puVar5 = &DAT_00caf7a8;
    for (iVar1 = 0x200; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    Crt_AtexitMapOnexitResult(RetOnly_372);
  }
  bVar4 = 0;
  puVar6 = &DAT_00caf8a4;
  iVar1 = 0x40;
  do {
    iVar3 = 8;
    puVar2 = puVar6;
    do {
      *puVar2 = (uint)bVar4 << 0x18 | 0xffffff;
      puVar2 = puVar2 + 0x40;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    bVar4 = bVar4 + 4;
    puVar6 = puVar6 + -1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *param_1 = &DAT_00caf7a8;
  return;
}

