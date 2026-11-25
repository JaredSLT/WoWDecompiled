
uint __fastcall SpellRow_Effect6Aura24or38(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  piVar1 = (int *)(param_1 + 0x16c);
  while ((piVar1[-0x1e] != 6 || ((*piVar1 != 0x24 && (*piVar1 != 0x38))))) {
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 1;
    if (2 < uVar2) {
      return (uint)piVar1 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

