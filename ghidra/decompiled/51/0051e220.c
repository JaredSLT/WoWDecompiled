
uint __fastcall UIADDON_LookupNestedU32_18(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *local_8;
  
  if (DAT_00be1b84 != 0xffffffff) {
    uVar1 = SStr_JenkinsHashNorm(param_1);
    puVar3 = *(uint **)(DAT_00be1b7c + 8 + (DAT_00be1b84 & uVar1) * 0xc);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    while( true ) {
      if (((uint)puVar3 & 1) != 0) {
        return 0;
      }
      if (puVar3 == (uint *)0x0) {
        return 0;
      }
      if ((*puVar3 == uVar1) && (iVar2 = SStr_CmpNI(puVar3[5],param_1,0x7fffffff), iVar2 == 0))
      break;
      puVar3 = *(uint **)((int)puVar3 + *(int *)(DAT_00be1b7c + (DAT_00be1b84 & uVar1) * 0xc) + 4);
    }
    if (puVar3[0x2f] != 0xffffffff) {
      uVar1 = SStr_JenkinsHashNorm(param_2);
      local_8 = *(uint **)(puVar3[0x2d] + (uVar1 & puVar3[0x2f]) * 0xc + 8);
      if ((((uint)local_8 & 1) != 0) || (local_8 == (uint *)0x0)) {
        local_8 = (uint *)0x0;
      }
      for (; (((uint)local_8 & 1) == 0 && (local_8 != (uint *)0x0));
          local_8 = *(uint **)((int)local_8 +
                              *(int *)(puVar3[0x2d] + (uVar1 & puVar3[0x2f]) * 0xc) + 4)) {
        if ((*local_8 == uVar1) && (iVar2 = SStr_CmpNI(local_8[5],param_2,0x7fffffff), iVar2 == 0)
           ) {
          return local_8[6];
        }
      }
    }
  }
  return 0;
}

