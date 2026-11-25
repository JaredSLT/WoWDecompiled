
uint __fastcall Player_C_UnitAuraListed(int param_1)

{
  undefined4 in_EAX;
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  uVar1 = CONCAT31((int3)((uint)in_EAX >> 8),*(char *)(param_1 + 0x18));
  if ((-1 < *(char *)(param_1 + 0x18)) && ((*(uint *)(param_1 + 0x1c) & 0x10000000) == 0)) {
    if (*(int *)(param_1 + 0x2b0) != 0) {
      uVar6 = 0x90;
      uVar5 = TheActivePlayerGetter(0x90);
      iVar2 = TheTypedLookup(uVar5,uVar6);
      uVar1 = 0;
      if ((iVar2 == 0) ||
         (uVar1 = *(uint *)(iVar2 + 0xe68),
         (*(byte *)(uVar1 + 0x10c1) &
         (byte)(1 << ((char)*(undefined4 *)(param_1 + 0x2b0) - 1U & 0x1f))) == 0))
      goto LAB_005198e2;
    }
    uVar4 = 0;
    puVar3 = (uint *)(param_1 + 0x16c);
    while (((uVar1 = *puVar3, uVar1 != 0x2c && (uVar1 != 0x2d)) && (uVar1 != 0x97))) {
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 1;
      if (2 < uVar4) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
    }
  }
LAB_005198e2:
  return uVar1 & 0xffffff00;
}

