
uint __fastcall UIADDON_DependencyLoadCode(undefined4 param_1,int param_2,char param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint local_14;
  uint *local_10;
  uint local_c;
  uint local_8;
  
  if (DAT_00be1b84 != 0xffffffff) {
    uVar2 = SStr_JenkinsHashNorm(param_1);
    local_10 = *(uint **)(DAT_00be1b7c + (DAT_00be1b84 & uVar2) * 0xc + 8);
    if ((((uint)local_10 & 1) != 0) || (local_10 == (uint *)0x0)) {
      local_10 = (uint *)0x0;
    }
    while ((((uint)local_10 & 1) == 0 && (local_10 != (uint *)0x0))) {
      if ((*local_10 == uVar2) && (iVar3 = SStr_CmpNI(local_10[5],param_1,0x7fffffff), iVar3 == 0)
         ) {
        local_14 = 0;
        local_c = 0;
        if (((DAT_00be1bd8 & 1) == 0) && (DAT_00be1bd8 != 0)) {
          local_8 = DAT_00be1bd8;
        }
        else {
          local_8 = 0;
        }
        goto LAB_0051e531;
      }
      iVar3 = UIADDON_LinkAtOffset(local_10);
      local_10 = *(uint **)(iVar3 + 4);
    }
  }
  return 0;
LAB_0051e531:
  uVar2 = local_14;
  if (((local_8 & 1) != 0) || (local_8 == 0)) {
LAB_0051e61c:
    if (local_14 == 0) {
      return -(uint)(*(char *)((int)local_10 + 0x2b) != '\0') & 2;
    }
    if (local_c == 0) {
      return 0;
    }
    return 2 - (local_c < local_14);
  }
  if ((param_2 == 0) ||
     (iVar3 = SStr_CmpNI(*(undefined4 *)(local_8 + 8),param_2,0x7fffffff), iVar3 == 0)) {
    if (*(int *)(local_8 + 0x34) != -1) {
      uVar4 = SStr_JenkinsHashNorm(param_1);
      puVar5 = *(uint **)(*(int *)(local_8 + 0x2c) + 8 + (*(uint *)(local_8 + 0x34) & uVar4) * 0xc);
      if ((((uint)puVar5 & 1) != 0) || (puVar5 == (uint *)0x0)) {
        puVar5 = (uint *)0x0;
      }
      for (; (((uint)puVar5 & 1) == 0 && (puVar5 != (uint *)0x0));
          puVar5 = *(uint **)((int)puVar5 +
                             *(int *)(*(int *)(local_8 + 0x2c) +
                                     (*(uint *)(local_8 + 0x34) & uVar4) * 0xc) + 4)) {
        if ((*puVar5 == uVar4) && (iVar3 = SStr_CmpNI(puVar5[5],param_1,0x7fffffff), iVar3 == 0))
        {
          cVar1 = (char)puVar5[6];
          goto LAB_0051e603;
        }
      }
    }
    if (param_3 != '\0') {
      iVar3 = UIADDON_DependencyLoadCode(0);
      if (iVar3 == 1) {
        cVar1 = *(char *)((int)local_10 + 0x2b);
LAB_0051e603:
        local_14 = local_14 + 1;
        if (cVar1 != '\0') goto LAB_0051e607;
      }
      else {
        local_14 = local_14 + 1;
        if (iVar3 == 2) {
LAB_0051e607:
          local_14 = uVar2 + 1;
          local_c = local_c + 1;
        }
      }
    }
    if (param_2 != 0) goto LAB_0051e61c;
  }
  local_8 = *(uint *)(local_8 + 4);
  goto LAB_0051e531;
}

