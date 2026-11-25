
void __fastcall ThePerFrameDriver_FillSlotIdsNeg1(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0xa0);
  iVar2 = 0x200;
  do {
    *puVar1 = 0xffffffff;
    puVar1 = puVar1 + 0x29;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

