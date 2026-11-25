
uint __fastcall SkillLineAbility_FindValue(char param_1,char param_2,uint param_3)

{
  uint *puVar1;
  
  if (DAT_00ceac10 != 0xffffffff) {
    puVar1 = *(uint **)(DAT_00ceac08 + 8 + (DAT_00ceac10 & param_3) * 0xc);
    if ((((uint)puVar1 & 1) != 0) || (puVar1 == (uint *)0x0)) {
      puVar1 = (uint *)0x0;
    }
    for (; (((uint)puVar1 & 1) == 0 && (puVar1 != (uint *)0x0));
        puVar1 = *(uint **)((int)puVar1 +
                           *(int *)(DAT_00ceac08 + (DAT_00ceac10 & param_3) * 0xc) + 4)) {
      if ((((*puVar1 == param_3) && ((char)puVar1[5] == param_1)) &&
          (*(char *)((int)puVar1 + 0x15) == param_2)) &&
         (*(short *)((int)puVar1 + 0x16) == (short)param_3)) {
        return puVar1[6];
      }
    }
  }
  return 0;
}

