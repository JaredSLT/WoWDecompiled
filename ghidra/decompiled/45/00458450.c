
undefined4 __fastcall FootstepSnd_ByTerrainType(uint param_1,int param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  
  if (((-1 < param_2) && (param_2 <= DAT_00c0d688)) &&
     (iVar1 = *(int *)(DAT_00c0d684 + param_2 * 4), iVar1 != 0)) {
    if (DAT_00b05f74 != 0xffffffff) {
      puVar3 = *(uint **)(DAT_00b05f6c + (DAT_00b05f74 & param_1) * 0xc + 8);
      if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
        puVar3 = (uint *)0x0;
      }
      for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0));
          puVar3 = *(uint **)((int)puVar3 +
                             *(int *)(DAT_00b05f6c + (DAT_00b05f74 & param_1) * 0xc) + 4)) {
        if (*puVar3 == param_1) {
          puVar2 = puVar3 + 10;
          if (param_3 == 0) {
            puVar2 = puVar3 + 6;
          }
          return *(undefined4 *)(puVar2[2] + *(int *)(iVar1 + 0x10) * 4);
        }
      }
    }
  }
  return 0;
}

